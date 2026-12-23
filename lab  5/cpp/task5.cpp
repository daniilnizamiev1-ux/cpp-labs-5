// Задание 5. Операции над списками
#include <iostream>
#include <algorithm>
#include <iterator>
#include <set>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

void print(const std::string& title, const std::vector<int>& v) {
    std::cout << title;
    for (int x : v) std::cout << x << " ";
    std::cout << "\n";
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);  // русский текст в консоли
#endif
    std::set<int> a = {1, 2, 3, 4, 5};
    std::set<int> b = {4, 5, 6, 7, 8};
    std::vector<int> all, common, diff;

    std::set_union(a.begin(), a.end(), b.begin(), b.end(),
                   std::back_inserter(all));
    std::set_intersection(a.begin(), a.end(), b.begin(), b.end(),
                          std::back_inserter(common));
    std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
                        std::back_inserter(diff));

    print("Объединение: ", all);
    print("Пересечение: ", common);
    print("Разность: ", diff);
    return 0;
}
