#include <iostream>
#include <deque>
#include <cstdint>
#include "context.hpp"


class fiber {
private:
    Context context_;
    char* stack_bottom_;
    char* stack_top_;
    void* data_;

public:
    fiber(void (*func)(), void* data = nullptr) : data_(data) {
        const size_t stack_size = 4096;
        stack_bottom_ = new char[stack_size];

        uintptr_t sp = reinterpret_cast<uintptr_t>(stack_bottom_ + stack_size);
        sp &= -16L;   // 16-byte alignment
        sp -= 128;    // Red zone

        stack_top_ = reinterpret_cast<char*>(sp);

        context_.rsp = stack_top_;
        context_.rip = reinterpret_cast<void*>(func);
    }

    ~fiber() {
        delete[] stack_bottom_;
    }

    Context* get_context() {
        return &context_;
    }

    void* get_data() const {
        return data_;
    }
};


class scheduler {
private:
    std::deque<fiber*> fibers_;
    Context context_;
    fiber* current_ = nullptr;

public:
    scheduler() = default;

    ~scheduler() {
        for (auto f : fibers_) {
            delete f;
        }
    }

    void spawn(fiber* f) {
        fibers_.push_back(f);
    }

    void do_it() {
        get_context(&context_);
        if (!fibers_.empty()) {
            fiber* f = fibers_.front();
            fibers_.pop_front();

            current_ = f;
            set_context(f->get_context());

            // After fiber returns via fiber_exit
            do_it();
        }
    }

    void fiber_exit() {
        current_ = nullptr;
        set_context(&context_);
    }

    fiber* get_current_fiber() const {
        return current_;
    }
};


scheduler s;


void* get_data() {
    fiber* f = s.get_current_fiber();
    return f ? f->get_data() : nullptr;
}


void foo() {
    int* dp = static_cast<int*>(get_data());
    std::cout << "fiber 1: " << *dp << std::endl;
    (*dp)++;
    s.fiber_exit();
}

void goo() {
    int* dp = static_cast<int*>(get_data());
    std::cout << "fiber 2: " << *dp << std::endl;
    s.fiber_exit();
}


int main() {
    int d = 10;
    void* dp = &d;

    fiber* f1 = new fiber(foo, dp);
    fiber* f2 = new fiber(goo, dp);

    s.spawn(f1);
    s.spawn(f2);

    s.do_it();

    std::cout << "All fibers completed" << std::endl;
    return 0;
}
