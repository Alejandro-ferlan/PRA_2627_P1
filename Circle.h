#ifndef CIRCLE_H
#define CIRCLE_H

#include <ostream>
#include "Shape.h"
#include "Point2D.h"

// Circulo: hereda de Shape.
class Circle : public Shape {
    private:
        Point2D center;
        double radius;

    public:
        Circle();   // color por defecto, centro (0,0) y radio 1
        Circle(std::string color, Point2D center, double radius);

        Point2D get_center() const;
        void set_center(Point2D p);
        double get_radius() const;
        void set_radius(double r);   // no admite radios negativos

        // Metodos heredados de Shape
        double area() const override;
        double perimeter() const override;
        void translate(double incX, double incY) override;
        void print() override;

        friend std::ostream& operator<<(std::ostream &out, const Circle &c);
};

#endif
