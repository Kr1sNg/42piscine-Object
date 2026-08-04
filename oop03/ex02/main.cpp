// [L]: Objects of a superclass must be replaceable with objects of a subclass
// without breaking the application.

#include "circle.hpp"
#include "rectangle.hpp"
#include "triangle.hpp"
#include <iostream>

int main(void)
{
    Circle c(5);
    Rectangle r(4, 5);
    Triangle t(3, 4, 5);

    std::cout << "--- Circle ---" << std::endl;
    c.printInfo();

    std::cout << "\n--- Rectangle ---" << std::endl;
    r.printInfo();

    std::cout << "\n--- Triangle ---" << std::endl;
    t.printInfo();

    return (0);
}