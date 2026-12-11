#include <stdio.h>
#include <math.h>

// Функція для обчислення значення за заданою умовою
double calculate(int x) {
    if (x > 0) {
        return sqrt((double)x); // Приведення типу для збереження дробової частини
    } else if (x < 0) {
        return (double)(x * x);
    } else {
        return -1.0;
    }
}

int main() {
    int x;
    printf("Vvedit cile cislo x: ");
    if (scanf("%d", &x) != 1) {
        printf("Pomilka: vvedeno nekorektne znacenna.\n");
        return 1;
    }

    // Виклик функції та виведення результату
    double result = calculate(x);
    printf("Resultat: %.4lf\n", result);

    return 0;
}
