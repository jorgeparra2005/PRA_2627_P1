#include <iostream>
#include <stdexcept>
#include "Rectangle.h"

int main() {
    Rectangle r1;
    std::cout << "r1 = " << r1 << std::endl;
    std::cout << "r1.area() => " << r1.area() << "; r1.perimeter() => " << r1.perimeter() << std::endl;
    std::cout << std::endl;

    Point2D vs[Rectangle::N_VERTICES] = {Point2D(-1, 1), Point2D(1, 1), Point2D(1, -1), Point2D(-1, -1)};
    Rectangle r2("green", vs);
    std::cout << "r2 = " << r2 << std::endl;
    std::cout << "r2.area() => " << r2.area() << "; r2.perimeter() => " << r2.perimeter() << std::endl;
    std::cout << std::endl;

    for (int i = 0; i < Rectangle::N_VERTICES; i++) {
        std::cout << "r1.get_vertex(" << i << ") => " << r1.get_vertex(i)
                  << "; r1[" << i << "] => " << r1[i] << std::endl;
    }
    std::cout << std::endl;

    r2.translate(10, 10);
    std::cout << "r2.translate(10, 10) => " << r2 << std::endl;
    std::cout << std::endl;

    vs[0] = Point2D(5, 1);
    try {
        r2.set_vertices(vs);
    } catch (std::invalid_argument &e) {
        std::cout << "r2.set_vertices(...) => std::invalid_argument: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // Copia profunda: mover r3 no debe cambiar r1
    Rectangle r3 = r1;
    r3.translate(100, 100);
    std::cout << "r1 = " << r1 << std::endl;
    std::cout << "r3 = " << r3 << std::endl;

    return 0;
}
