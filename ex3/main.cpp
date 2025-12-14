#include <iostream>

int main() {
    int width, height;

    std::cout << "Введіть ширину прямокутника: ";
    std::cin >> width;

    std::cout << "Введіть висоту прямокутника: ";
    std::cin >> height;

    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            std::cout << "*";
        }
        std::cout << std::endl;
    }

    return 0;
}
