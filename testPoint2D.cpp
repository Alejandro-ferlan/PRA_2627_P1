#include <iostream>
#include "Point2D.h"

int main() {
    Point2D a;
    Point2D b(1, 1);

    std::cout << "a = " << a << "; b = " << b << std::endl;
    std::cout << "d(a,b) = " << Point2D::distance(a, b) << std::endl;
    std::cout << "a==b --> " << (a == b ? "true" : "false") << std::endl;
    std::cout << "a!=b --> " << (a != b ? "true" : "false") << std::endl << std::endl;

    a = b;
    std::cout << "a = " << a << "; b = " << b << std::endl;
    std::cout << "d(a,b) = " << Point2D::distance(a, b) << std::endl;
    std::cout << "a==b --> " << (a == b ? "true" : "false") << std::endl;
    std::cout << "a!=b --> " << (a != b ? "true" : "false") << std::endl;
    return 0;
}
