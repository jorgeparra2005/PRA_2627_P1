#include <iostream>
#include "Point2D.h"

void show(const Point2D &a, const Point2D &b) {
    std::cout << "a = " << a << "; b = " << b << std::endl;
    std::cout << "d(a,b) = " << Point2D::distance(a, b) << std::endl;
    std::cout << "a==b --> " << (a == b) << std::endl;
    std::cout << "a!=b --> " << (a != b) << std::endl;
}

int main() {
    std::cout << std::boolalpha;
    Point2D a(0, 0);
    Point2D b(1, 1);

    show(a, b);
    std::cout << std::endl;

    a = b;
    show(a, b);

    return 0;
}
