#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100

// заполнение массива значениями функции y = x^2 + sin(5x) на [0.1; 2.1]
void full_elements(double* ptr_array, int n) {
    int i;
    double x;
    for (i = 0; i < n; i++) {
        x = 0.1 + 2.0 * i / (n - 1);
        ptr_array[i] = x * x + sin(5 * x);
    }
}

// печать массива
void put_elements(double* ptr_array, int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("a[%d] = %.4lf\n", i, ptr_array[i]);
}

// дз: среднее всех элементов без мин и макс и количество элементов <= этому среднему
int function(double* ptr_array, int n, double* average) {
    int i, imin = 0, imax = 0, count = 0;
    double sum = 0, sr;

    for (i = 0; i < n; i++) {
        if (ptr_array[i] < ptr_array[imin]) imin = i;
        if (ptr_array[i] > ptr_array[imax]) imax = i;
    }

    for (i = 0; i < n; i++) {
        if (i != imin && i != imax)
            sum = sum + ptr_array[i];
    }

    sr = sum / (n - 2);   // без мин и макс осталось n-2 элементов
    *average = sr;

    for (i = 0; i < n; i++)
        if (ptr_array[i] <= sr)
            count++;

    return count;
}

int main() {
    double array[N];
    double average;
    int size, count;

    setlocale(LC_ALL, "rus");

    printf("Введите размер массива ");
    scanf("%d", &size);

    full_elements(array, size);
    printf("Массив:\n");
    put_elements(array, size);

    count = function(array, size, &average);

    printf("\nСреднее арифметическое без мин и макс: %.4lf\n", average);
    printf("Количество элементов меньше или равных среднему: %d\n", count);

    return 0;
}
