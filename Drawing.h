#ifndef DRAWING_H
#define DRAWING_H

#include "List.h"
#include "ListLinked.h"
#include "Shape.h"
#include "Circle.h"
#include "Square.h"

// Dibujo 2D: una lista de figuras. La primera esta al frente y la ultima al fondo.
class Drawing {
    private:
        List<Shape*>* shapes;

    public:
        Drawing();
        ~Drawing();

        void add_front(Shape* shape);
        void add_back(Shape* shape);
        void print_all();
        double get_area_all_circles();
        void move_squares(double incX, double incY);
};

#endif
