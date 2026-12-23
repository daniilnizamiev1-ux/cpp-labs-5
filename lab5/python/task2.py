"""Задание 2. Поиск дубликатов."""
from collections import Counter


def find_duplicates(numbers):
    """Вернуть элементы, встречающиеся больше одного раза."""
    return [num for num, count in Counter(numbers).items() if count > 1]


def main():
    numbers = [1, 2, 3, 2, 4, 5, 1, 6, 3, 7]
    print(f"Список: {numbers}")
    print(f"Дубликаты: {sorted(find_duplicates(numbers))}")


if __name__ == "__main__":
    main()
