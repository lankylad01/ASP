// task 2 copies from 1 then iterates new features (all tasks will be done this way for purpose of demonstration and reference)
// no alterations needed for task 2
#include "my_string.hpp"


// set string, run program and print desired outcomes
int main() {
    my_string s("Hello world");
    s.print();
    {
        my_string t = s;
        s.print();
        t.print();
        std::cout << s.getChar(1) << std::endl;
        s.print();
        t.print();
    }
    s.setChar(1, 'E');
    s.print();

    return 0;
}