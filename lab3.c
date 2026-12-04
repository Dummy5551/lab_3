#include <stdio.h>

// I.2 Простейшая сортировка
void sort_simple(int Mass[], int n) {
    int i, tmp;
    i = 0;
    while (i < n - 1) {
        if (Mass[i] > Mass[i + 1]) {
            tmp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = tmp;
            i = 0;
        } else {
            i = i + 1;
        }
    }
}

// I.3 Обменная сортировка
void sort_exchange(int Mass[], int n) {
    int i, j, tmp;
    for (i = 0; i < n - 1; i++) {
        j = i;
        while (j >= 0 && Mass[j] > Mass[j + 1]) {
            tmp = Mass[j];
            Mass[j] = Mass[j + 1];
            Mass[j + 1] = tmp;
            j = j - 1;
        }
    }
}

// I.4 Сортировка вставками
void sort_insertion(int Mass[], int n) {
    int i, j, k, x;
    for (i = 0; i < n - 1; i++) {
        x = Mass[i + 1];

        j = 0;
        while (j <= i && Mass[j] <= x) {
            j = j + 1;
        }

        for (k = i; k >= j; k--) {
            Mass[k + 1] = Mass[k];
        }

        Mass[j] = x;
    }
}

// I.5 Сортировка выбором
void sort_selection(int Mass[], int n) {
    int i, last, imax, tmp;
    for (last = n - 1; last > 0; last--) {
        imax = 0;
        for (i = 1; i <= last; i++) {
            if (Mass[i] > Mass[imax]) {
                imax = i;
            }
        }
        tmp = Mass[imax];
        Mass[imax] = Mass[last];
        Mass[last] = tmp;
    }
}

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
