#include "sorts.h"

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
