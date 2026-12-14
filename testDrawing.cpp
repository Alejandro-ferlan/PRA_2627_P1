#include <iostream>
#include "Drawing.h"
#include "Square.h"
#include "Circle.h"
#include "Rectangle.h"

int main() {
    Drawing d;
    Square* s = new Square();
    Circle* c = new Circle();
    Rectangle* r = new Rectangle();

    d.add_back(c);
    d.add_back(r);
    d.add_front(s);   // el cuadrado queda al frente

    std::cout << "Drawing contents:" << std::endl;
    d.print_all();
    std::cout << std::endl;

    std::cout << "Area (all circles) = " << d.get_area_all_circles() << std::endl << std::endl;

    std::cout << "Calling move_squares(10, 10)..." << std::endl << std::endl;
    d.move_squares(10, 10);

    std::cout << "Drawing contents:" << std::endl;
    d.print_all();

    delete s;
    delete c;
    delete r;
    return 0;
}
