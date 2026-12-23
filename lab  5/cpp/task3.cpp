// Задание 3. Транспонирование матрицы
#include <iostream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

using Matrix = std::vector<std::vector<int>>;

Matrix transpose(const Matrix& m) {
    Matrix result(m[0].size(), std::vector<int>(m.size()));
    for (size_t i = 0; i < m.size(); ++i) {
        for (size_t j = 0; j < m[0].size(); ++j) {
            result[j][i] = m[i][j];
        }
    }
    return result;
}

void print(const std::string& title, const Matrix& m) {
    std::cout << title << "\n";
    for (const auto& row : m) {
        for (int x : row) std::cout << x << " ";
        std::cout << "\n";
    }
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);  // русский текст в консоли
#endif
    Matrix matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    print("Исходная матрица:", matrix);
    print("Транспонированная матрица:", transpose(matrix));
    return 0;
}
