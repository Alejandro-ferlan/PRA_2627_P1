#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include "Point2D.h"

// Clase abstracta: una figura cualquiera. No se puede instanciar.
class Shape {
    protected:
        std::string color;   // "red", "green" o "blue"

    public:
        Shape();                       // figura roja
        Shape(std::string color);      // lanza std::invalid_argument si el color no es valido
        virtual ~Shape() = default;

        std::string get_color() const;
        void set_color(std::string c); // lanza std::invalid_argument si el color no es valido

        // Metodos virtuales puros: cada figura concreta los implementa.
        virtual double area() const = 0;
        virtual double perimeter() const = 0;
        virtual void translate(double incX, double incY) = 0;
        virtual void print() = 0;
};

#endif
