#include <iostream>
#include <stdexcept>
#include "Circle.h"
#include "Point2D.h"

int main() {
    Circle c1;
    Circle c2("green", Point2D(1, 1), 2);
    std::cout << "c1 = " << c1 << std::endl;
    std::cout << "c2 = " << c2 << std::endl;
    std::cout << std::endl;

    c1.set_center(c2.get_center());
    c1.set_radius(c2.get_radius());
    c2.set_color("blue");
    std::cout << "c1 = " << c1 << std::endl;
    std::cout << "c2 = " << c2 << std::endl;
    std::cout << std::endl;

    try {
        c1.set_radius(-1);
    } catch (std::invalid_argument &e) {
        std::cout << "c1.set_radius(-1) => std::invalid_argument: " << e.what() << std::endl;
    }

    try {
        Circle c3("red", Point2D(0, 0), -1);
    } catch (std::invalid_argument &e) {
        std::cout << "Circle(\"red\", (0,0), -1) => std::invalid_argument: " << e.what() << std::endl;
    }

    return 0;
}
