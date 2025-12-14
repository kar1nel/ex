#include <iostream>
#include <string>

int main() {
    std::string s;
    std::cout << "Введіть рядок: ";
    std::cin >> s;

    int n = s.length();

    if (n < 3) {
        std::cout << "Це не сендвіч із морозивом." << std::endl;
        return 0;
    }

    char edge_char = s[0];
    int left = 0;
    int right = n - 1;

    while (left < right && s[left] == edge_char && s[right] == edge_char) {
        left++;
        right--;
    }

    if (left == right) {
        std::cout << "Це сендвіч із морозивом!" << std::endl;
    } else {
        std::cout << "Це не сендвіч із морозивом." << std::endl;
    }

    return 0;
}
