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

// обработка: удвоение каждого элемента
void calc_elements(double* ptr_array, int n) {
    int i;
    for (i = 0; i < n; i++)
        ptr_array[i] = ptr_array[i] * 2;
}

// сумма элементов от begin до end включительно
double sum_elements(double* ptr_array, int begin, int end) {
    int i;
    double sum = 0;
    for (i = begin; i <= end; i++)
        sum = sum + ptr_array[i];
    return sum;
}

// поиск элемента: индекс или -1
int find_element(double* ptr_array, int n, double element) {
    int i;
    for (i = 0; i < n; i++)
        if (ptr_array[i] == element)
            return i;
    return -1;
}

// задание 3, вариант 4: максимальное значение до позиции K включительно
double function(double* ptr_array, int n, int k) {
    int i;
    double max;
    if (k >= n)
        k = n - 1;
    max = ptr_array[0];
    for (i = 1; i <= k; i++)
        if (ptr_array[i] > max)
            max = ptr_array[i];
    return max;
}

int main() {
    double array[N];
    double element, sum, max;
    int size, index, k;

    setlocale(LC_ALL, "rus");

    printf("Введите размер массива ");
    scanf("%d", &size);

    full_elements(array, size);
    printf("Исходный массив:\n");
    put_elements(array, size);

    calc_elements(array, size);
    printf("\nМассив после обработки:\n");
    put_elements(array, size);

    // задание 2
    sum = sum_elements(array, 0, size - 1);
    printf("\nСумма всех элементов: %.4lf\n", sum);

    printf("Введите элемент для поиска ");
    scanf("%lf", &element);
    index = find_element(array, size, element);
    if (index == -1)
        printf("Элемент не найден\n");
    else
        printf("Элемент найден на позиции %d\n", index);

    // задание 3
    printf("\nВведите позицию K ");
    scanf("%d", &k);
    max = function(array, size, k);
    printf("Максимальное значение среди элементов до позиции %d включительно: %.4lf\n", k, max);

    return 0;
}
