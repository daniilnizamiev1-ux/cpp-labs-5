"""Задание 1. Работа со списком."""
import random


def main():
    try:
        n = int(input("Введите N: "))
    except ValueError:
        print("Ошибка: нужно целое число.")
        return
    if n <= 0:
        print("Ошибка: N должно быть больше 0.")
        return

    numbers = [random.randint(1, 20) for _ in range(n)]
    print(f"Исходный список: {numbers}")
    print(f"Сумма: {sum(numbers)}")
    print(f"Среднее: {sum(numbers) / len(numbers):.2f}")
    print(f"Минимум: {min(numbers)}")
    print(f"Максимум: {max(numbers)}")
    print(f"Отсортированный: {sorted(numbers)}")
    # dict.fromkeys сохраняет порядок первых вхождений
    print(f"Без дубликатов: {list(dict.fromkeys(numbers))}")


if __name__ == "__main__":
    main()
