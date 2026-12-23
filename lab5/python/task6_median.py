"""Задание 6, вариант 5. Медиана списка."""


def median(numbers):
    """Вернуть медиану или None для пустого списка."""
    if not numbers:
        return None
    ordered = sorted(numbers)  # исходный список не меняется
    middle = len(ordered) // 2
    if len(ordered) % 2 == 1:
        return ordered[middle]
    return (ordered[middle - 1] + ordered[middle]) / 2


def main():
    for numbers in ([7, 1, 5, 3, 9], [8, 2, 6, 4], [42], []):
        result = median(numbers)
        text = "нет (список пуст)" if result is None else f"{result:.2f}"
        print(f"Список: {numbers} -> медиана: {text}")


if __name__ == "__main__":
    main()
