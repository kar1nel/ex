#include <iostream>
#include <vector>

int main() {
    int rows, cols;
    
    std::cout << "Введіть кількість рядків: ";
    std::cin >> rows;
    
    std::cout << "Введіть кількість стовпців: ";
    std::cin >> cols;
    
    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols));
    
    int num = 1;
    
    for (int i = 0; i < rows; ++i) {
        if (i % 2 == 0) {
            for (int j = 0; j < cols; ++j) {
                matrix[i][j] = num++;
            }
        } else {
            for (int j = cols - 1; j >= 0; --j) {
                matrix[i][j] = num++;
            }
        }
    }
 
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
 
    return 0;
}
