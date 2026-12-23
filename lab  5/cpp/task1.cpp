// Задание 1. Работа с вектором
#include <iostream>
#include <algorithm>
#include <iomanip>
#include <numeric>
#include <random>
#include <set>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

// Вывод вектора в одну строку
void print(const std::string& title, const std::vector<int>& v) {
    std::cout << title;
    for (int x : v) std::cout << x << " ";
    std::cout << "\n";
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);  // русский текст в консоли
#endif
    int n = 0;
    std::cout << "Введите N: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "Ошибка: N должно быть целым числом больше 0.\n";
        return 1;
    }

    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<> dist(1, 20);
    std::vector<int> numbers(n);
    for (int& x : numbers) x = dist(gen);

    print("Исходный список: ", numbers);
    int sum = std::accumulate(numbers.begin(), numbers.end(), 0);
    std::cout << "Сумма: " << sum << "\n";
    std::cout << std::fixed << std::setprecision(2)
              << "Среднее: " << static_cast<double>(sum) / n << "\n";
    std::cout << "Минимум: "
              << *std::min_element(numbers.begin(), numbers.end()) << "\n";
    std::cout << "Максимум: "
              << *std::max_element(numbers.begin(), numbers.end()) << "\n";

    std::vector<int> sorted = numbers;
    std::sort(sorted.begin(), sorted.end());
    print("Отсортированный: ", sorted);

    // Удаление дубликатов с сохранением исходного порядка
    std::set<int> seen;
    std::vector<int> unique;
    for (int x : numbers) {
        if (seen.insert(x).second) unique.push_back(x);
    }
    print("Без дубликатов: ", unique);
    return 0;
}
