// Задание 6, вариант 5. Медиана списка
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

// Вектор передаётся копией, чтобы не менять исходный
double median(std::vector<int> v) {
    std::sort(v.begin(), v.end());
    size_t middle = v.size() / 2;
    if (v.size() % 2 == 1) return v[middle];
    return (v[middle - 1] + v[middle]) / 2.0;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);  // русский текст в консоли
#endif
    std::vector<std::vector<int>> tests = {
        {7, 1, 5, 3, 9}, {8, 2, 6, 4}, {42}, {}};
    std::cout << std::fixed << std::setprecision(2);
    for (const auto& numbers : tests) {
        std::cout << "Список: ";
        for (int x : numbers) std::cout << x << " ";
        if (numbers.empty()) {
            std::cout << "(пусто) -> медианы нет\n";
        } else {
            std::cout << "-> медиана: " << median(numbers) << "\n";
        }
    }
    return 0;
}
