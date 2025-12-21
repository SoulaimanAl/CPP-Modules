#include "Point.hpp"

int main() {
    Point A(0, 0);
    Point B(5, 0);
    Point C(0, 5);
    Point P(1, 1);
    Point Q(6, 6);

    if (bsp(A, B, C, Q))
        std::cout << "Q is inside the triangle\n";
    else
        std::cout << "Q is outside the triangle\n";

    if (bsp(A, B, C, P))
        std::cout << "P is inside the triangle\n";
    else
        std::cout << "P is outside the triangle\n";
    return (0);
}
