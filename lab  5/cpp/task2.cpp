// Задание 2. Поиск дубликатов
#include <iostream>
#include <map>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);  // русский текст в консоли
#endif
    std::vector<int> numbers = {1, 2, 3, 2, 4, 5, 1, 6, 3, 7};
    std::map<int, int> counts;

    std::cout << "Список: ";
    for (int x : numbers) {
        std::cout << x << " ";
        ++counts[x];
    }
    std::cout << "\nДубликаты: ";
    for (const auto& [number, count] : counts) {
        if (count > 1) std::cout << number << " ";
    }
    std::cout << "\n";
    return 0;
}
