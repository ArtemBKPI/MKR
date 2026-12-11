#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Ініціалізація генератора випадкових чисел
    srand((unsigned int)time(NULL));

    // Оголошення та генерація трьох змінних у діапазоні 1...20
    unsigned int a = rand() % 20 + 1;
    unsigned int b = rand() % 20 + 1;
    unsigned int c = rand() % 20 + 1;

    // Обчислення добутку трьох змінних
    unsigned int product = a * b * c;

    // Виведення згенерованих значень та результату
    printf("Zgenerovani cisla: a = %u, b = %u, c = %u\n", a, b, c);
    printf("Dobutok troh zminnih: %u\n", product);

    return 0;
}
