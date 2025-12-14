#include <iostream>
#include <cmath>

int main() {
    double a, b, c;

    std::cout << "Введіть коефіцієнт a: ";
    std::cin >> a;

    std::cout << "Введіть коефіцієнт b: ";
    std::cin >> b;

    std::cout << "Введіть коефіцієнт c: ";
    std::cin >> c;

    if (a == 0) {
        std::cout << "Це не квадратне рівняння, оскільки a = 0!" << std::endl;
        return 1;
    }

    double D = b * b - 4 * a * c;

    if (D > 0) {
        double x1 = (-b + std::sqrt(D)) / (2 * a);
        double x2 = (-b - std::sqrt(D)) / (2 * a);
        std::cout << "Рівняння має два корені: x1 = " << x1 << " і x2 = " << x2 << std::endl;
    } else if (D == 0) {
        double x = -b / (2 * a);
        std::cout << "Рівняння має один корінь: x = " << x << std::endl;
    } else {
        std::cout << "Рівняння не має дійсних коренів, оскільки дискримінант D < 0." << std::endl;
    }

    return 0;
}

