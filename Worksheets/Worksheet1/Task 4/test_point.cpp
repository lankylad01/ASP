// basic c to inplement test_point.hpp header and test template system

#include "test_point.hpp"
#include "temp_ref.hpp"

int main(){
    // Assignes point to template class
    temp_ref<point> p1(new point(1,2));
    p1->print();
    std::cout<<"Count: " << p1.getr_count() << std::endl;

    {
        temp_ref<point> p2=p1;
        p2->print();
        std::cout << "Count: " << p1.getr_count() << std::endl;
    }

    std::cout << "Count: " <<p1.getr_count() << std::endl;
    return 0;
}