#include <iostream>
#include <string>

int main() {
    std::string userInput;
    std::cout << "Введіть рядок: ";
    std::getline(std::cin, userInput);
    std::cout << "Довжина рядка: " << userInput.length() << std::endl;
    return 0;
}
