#include <iostream>
#include <cmath>

int main() {
    double v0, theta, g = 9.81;

    std::cout << "Введіть початкову швидкість (м/с): ";
    std::cin >> v0;

    std::cout << "Введіть кут (в градусах): ";
    std::cin >> theta;

    theta = theta * M_PI / 180.0;

    double x_max = (pow(v0, 2) * sin(2 * theta)) / g;

    std::cout << "Тіло пролетить відстань: " << x_max << " метрів." << std::endl;

    return 0;
}
