#include <iostream>
#include "Circle.h"

int main() {
    Circle c1;
    Circle c2("green", Point2D(1, 1), 2);
    std::cout << "c1 = " << c1 << std::endl;
    std::cout << "c2 = " << c2 << std::endl << std::endl;

    c1.set_center(Point2D(1, 1));
    c1.set_radius(2);
    c2.set_color("blue");
    std::cout << "c1 = " << c1 << std::endl;
    std::cout << "c2 = " << c2 << std::endl;
    return 0;
}
