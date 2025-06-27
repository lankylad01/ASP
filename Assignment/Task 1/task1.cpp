#include <iostream>
#include <cstdlib>
#include <cstdint>
#include "context.hpp"

// Global fiber function pointer
void (*g_fiber_func)() = nullptr;

// Global main context pointer
Context* g_main_context = nullptr;

// Fiber entry: run the fiber function, then jump back to main
void fiber_entry() {
    g_fiber_func();
    set_context(g_main_context);  // Return to main cleanly
}

void run_fiber(void (*func)(), Context* main_context) {
    alignas(16) char stack[4096];
    uintptr_t sp = reinterpret_cast<uintptr_t>(stack + sizeof(stack));
    sp &= -16L;
    sp -= 128;

    Context c = {};
    c.rsp = reinterpret_cast<void*>(sp);
    c.rip = reinterpret_cast<void*>(fiber_entry);

    g_fiber_func = func;
    g_main_context = main_context;

    set_context(&c);
}

void foo() {
    std::cout << "You called foo" << std::endl;
}

void goo() {
    std::cout << "You called goo" << std::endl;
}

int main() {
    volatile int x = 0;
    Context c;
    get_context(&c);
    if (x == 0) {
        std::cout << "First time x = " << x << std::endl;
        x++;
        set_context(&c);
    } else {
        std::cout << "Returned via set_context x = " << x << std::endl;
    }

    // Save main context for fiber return point
    Context main_context;
    volatile bool fiber_running = false;
    
    get_context(&main_context);
    
    if (!fiber_running) {
        fiber_running = true;
        // Run foo fiber
        run_fiber(foo, &main_context);
    }
    
    std::cout << "Back in main after fiber completed" << std::endl;
    
    // Optionally run another fiber
    fiber_running = false;
    get_context(&main_context);
    
    if (!fiber_running) {
        fiber_running = true;
        run_fiber(goo, &main_context);
    }
    
    std::cout << "All fibers completed" << std::endl;
    
    return 0;
}