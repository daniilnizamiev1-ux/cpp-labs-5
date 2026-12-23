"""Задание 3. Транспонирование матрицы."""


def transpose(matrix):
    """Поменять строки и столбцы местами."""
    return [list(row) for row in zip(*matrix)]


def print_matrix(title, matrix):
    print(title)
    for row in matrix:
        print(*row)


def main():
    matrix = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
    print_matrix("Исходная матрица:", matrix)
    print_matrix("Транспонированная матрица:", transpose(matrix))


if __name__ == "__main__":
    main()
