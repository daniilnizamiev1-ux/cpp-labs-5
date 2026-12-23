"""Задание 5. Объединение, пересечение и разность списков."""


def main():
    first = [1, 2, 3, 4, 5]
    second = [4, 5, 6, 7, 8]

    print(f"Первый список: {first}")
    print(f"Второй список: {second}")
    print(f"Объединение: {sorted(set(first) | set(second))}")
    print(f"Пересечение: {sorted(set(first) & set(second))}")
    print(f"Разность: {sorted(set(first) - set(second))}")


if __name__ == "__main__":
    main()
