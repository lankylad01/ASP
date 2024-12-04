// basic header to test and debug the template in temp_ref.hpp


#ifndef TEST_POINT_HPP
#define TEST_POINT_HPP

#include <iostream>

class point{
private:
    int x, y;

public:
    point(int x =0, int y = 0) : x(x), y(y) {}

    void setPoint(int newX, int newY) {
        x = newX;
        y = newY;
    }

    void print() const{
        std::cout << "Point:" <<x<<", "<<y<<std::endl;
    }
};

#endif