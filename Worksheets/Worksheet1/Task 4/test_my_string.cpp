// Assigns my_string to template and runs

#include "temp_ref.hpp"
#include "my_string.hpp"

int main(){
    temp_ref<my_string> s1(new my_string("Hello world"));
    s1->print();
    std::cout << "Count: " << s1.getr_count() << std::endl;

    {
        temp_ref<my_string> s2 = s1;
        s2->print();
        std::cout << "Count: " << s1.getr_count() << std::endl;
    }

    std::cout << "Count: " << s1.getr_count() << std::endl;
    return 0;
}
