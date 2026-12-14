#include <iostream>
#include <stdexcept>
#include "Rectangle.h"

int main() {
    Rectangle r1;
    std::cout << "r1 = " << r1 << std::endl;
    std::cout << "r1.area() => " << r1.area() << "; r1.perimeter() => " << r1.perimeter() << std::endl << std::endl;

    Point2D vs[4] = {Point2D(-2, 1), Point2D(2, 1), Point2D(2, -1), Point2D(-2, -1)};
    Rectangle r2("green", vs);
    std::cout << "r2 = " << r2 << std::endl;
    std::cout << "r2.area() => " << r2.area() << "; r2.perimeter() => " << r2.perimeter() << std::endl << std::endl;

    Point2D malos[4] = {Point2D(0, 0), Point2D(5, 1), Point2D(2, -3), Point2D(-1, 7)};
    try {
        r2.set_vertices(malos);
    } catch (std::invalid_argument &e) {
        std::cout << "r2.set_vertices(...) => std::invalid_argument: " << e.what() << std::endl << std::endl;
    }

    Rectangle r3 = r1;   // constructor de copia
    r3.translate(100, 100);
    std::cout << "r1 = " << r1 << std::endl;
    std::cout << "r3 = " << r3 << std::endl;

    try {
        r1.get_vertex(4);
    } catch (std::out_of_range &e) {
        std::cout << "r1.get_vertex(4) => std::out_of_range: " << e.what() << std::endl;
    }
    return 0;
}
