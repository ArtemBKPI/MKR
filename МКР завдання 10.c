#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Vvedit rozmir masivu: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Pomilka: rozmir masivu maje buty cilim dodatnim cislom.\n");
        return 1;
    }

    // Виділення пам'яті для динамічного масиву типу float
    float *arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Pomilka vidilenna pamati.\n");
        return 1;
    }

    // Введення елементів масиву з клавіатури
    printf("Vvedit %d elementiv masivu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%f", &arr[i]);
    }

    // Обчислення суми елементів із непарними індексами (1, 3, 5...)
    float sum = 0.0f;
    for (int i = 1; i < n; i += 2) {
        sum += arr[i];
    }

    // Виведення результату
    printf("\nSuma elementiv masivu iz neparnimi indexami: %.2f\n", sum);

    // Звільнення виділеної пам'яті
    free(arr);

    return 0;
}
