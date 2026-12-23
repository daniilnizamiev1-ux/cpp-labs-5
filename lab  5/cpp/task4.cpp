// Задание 4. Работа с кортежами
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <string>
#include <tuple>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);  // русский текст в консоли
#endif
    // имя, возраст, средний балл
    using Student = std::tuple<std::string, int, double>;
    std::vector<Student> students = {
        {"Иван", 25, 4.5}, {"Мария", 22, 4.8},
        {"Пётр", 30, 4.2}, {"Анна", 20, 4.9}};

    auto oldest = *std::max_element(
        students.begin(), students.end(), [](const auto& a, const auto& b) {
            return std::get<1>(a) < std::get<1>(b);
        });
    auto best = *std::max_element(
        students.begin(), students.end(), [](const auto& a, const auto& b) {
            return std::get<2>(a) < std::get<2>(b);
        });
    double totalAge = 0;
    for (const auto& s : students) totalAge += std::get<1>(s);

    std::cout << "Самый старший: " << std::get<0>(oldest)
              << ", возраст " << std::get<1>(oldest) << "\n";
    std::cout << "Лучший балл: " << std::get<0>(best)
              << ", " << std::get<2>(best) << "\n";
    std::cout << std::fixed << std::setprecision(2)
              << "Средний возраст: " << totalAge / students.size() << "\n";

    std::sort(students.begin(), students.end(),
              [](const auto& a, const auto& b) {
                  return std::get<2>(a) > std::get<2>(b);
              });
    std::cout << std::setprecision(1) << "Рейтинг по баллу:\n";
    for (const auto& [name, age, grade] : students) {
        std::cout << name << ": " << grade << "\n";
    }
    return 0;
}
