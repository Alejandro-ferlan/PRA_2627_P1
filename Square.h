#ifndef SQUARE_H
#define SQUARE_H

#include <iostream>
#include "Rectangle.h"
#include "Point2D.h"

// Cuadrado: hereda de Rectangle. No anade atributos.
class Square : public Rectangle {
    private:
        // Comprueba que los 4 lados miden lo mismo.
        static bool check(Point2D* vertices);

        // Devuelve los vertices si forman un cuadrado; si no, lanza std::invalid_argument.
        static Point2D* checked(Point2D* vertices);

    public:
        Square();   // color por defecto y vertices (-1,1), (1,1), (1,-1), (-1,-1)
        Square(std::string color, Point2D* vertices);

        void set_vertices(Point2D* vertices) override;
        void print() override;

        friend std::ostream& operator<<(std::ostream &out, const Square &square);
};

#endif
