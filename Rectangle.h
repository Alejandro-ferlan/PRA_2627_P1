#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <iostream>
#include "Shape.h"
#include "Point2D.h"

// Rectangulo definido por sus 4 vertices: hereda de Shape.
class Rectangle : public Shape {
    private:
        // Comprueba que los 4 vertices forman un rectangulo.
        static bool check(Point2D* vertices);

    protected:
        Point2D* vs;   // array de 4 vertices (memoria dinamica)

    public:
        static int const N_VERTICES = 4;

        Rectangle();   // color por defecto y vertices (-1,0.5), (1,0.5), (1,-0.5), (-1,-0.5)
        Rectangle(std::string color, Point2D* vertices);
        Rectangle(const Rectangle &r);   // constructor de copia
        ~Rectangle();

        Point2D get_vertex(int ind) const;
        Point2D operator[](int ind) const;
        virtual void set_vertices(Point2D* vertices);
        Rectangle& operator=(const Rectangle &r);

        // Metodos heredados de Shape
        double area() const override;
        double perimeter() const override;
        void translate(double incX, double incY) override;
        void print() override;

        friend std::ostream& operator<<(std::ostream &out, const Rectangle &r);
};

#endif
