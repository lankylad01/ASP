// task 3 copies from 2 then iterates new features (all tasks will be done this way for purpose of demonstration and reference)

#include "my_string.hpp"


// set string, run program and print desired outcomes
int main() {
    my_string s("Hello world");
    s.print();
    {
        my_string t = s;
        s.print();
        t.print();
    }
    s.print();

    std::cout << "Dynamic string object created." << std::endl;
    my_string* dynamic_str = new my_string("Dynamic String");
    dynamic_str->print();
    std::cout << "Dynamic string object deleted." << std::endl;
    delete dynamic_str;

    return 0;
}