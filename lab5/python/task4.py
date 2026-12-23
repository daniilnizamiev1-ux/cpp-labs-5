"""Задание 4. Работа с кортежами."""


def main():
    # (имя, возраст, средний балл)
    students = [
        ("Иван", 25, 4.5),
        ("Мария", 22, 4.8),
        ("Пётр", 30, 4.2),
        ("Анна", 20, 4.9),
    ]
    oldest = max(students, key=lambda s: s[1])
    best = max(students, key=lambda s: s[2])
    average_age = sum(s[1] for s in students) / len(students)

    print(f"Самый старший: {oldest[0]}, возраст {oldest[1]}")
    print(f"Лучший балл: {best[0]}, {best[2]}")
    print(f"Средний возраст: {average_age:.2f}")
    print("Рейтинг по баллу:")
    for name, _, grade in sorted(students, key=lambda s: s[2], reverse=True):
        print(f"{name}: {grade}")


if __name__ == "__main__":
    main()
