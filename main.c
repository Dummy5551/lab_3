#include <stdio.h>
#include "sorts.h"

int main() {
    int Mass[100], n, i, choice;

    printf("Введите размер массива n (от 1 до 100):\n");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("ошибка введите норм размер от 1 до 100\n");
        return 0;
    }

    printf("Введите элементы массива:\n");
    for (i = 0; i < n; i++) {
        if (scanf("%d", &Mass[i]) != 1) {
            printf("ошибка введите норм число\n");
            return 0;
        }
    }

    printf("Выберите алгоритм (1 - простейшая, 2 - обменная, 3 - вставками, 4 - выбором):\n");
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 4) {
        printf("ошибка введите число от 1 до 4\n");
        return 0;
    }

    if (choice == 1) {
        sort_simple(Mass, n);
    }
    if (choice == 2) {
        sort_exchange(Mass, n);
    }
    if (choice == 3) {
        sort_insertion(Mass, n);
    }
    if (choice == 4) {
        sort_selection(Mass, n);
    }

    printf("Отсортированный массив:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", Mass[i]);
    }
    printf("\n");

    return 0;
}
