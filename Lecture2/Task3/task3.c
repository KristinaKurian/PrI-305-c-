#include <stdio.h>

int main(void) {
    int n = 0;
    int x = 0;

    // Просим ввести N
    printf("Введите N (1..100): ");

    // Проверяем ввод и диапазон
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Ошибка: N должно быть от 1 до 100!\n");
        return 1;
    }

    // Читаем первое число отдельно, чтобы инициализировать min и max
    printf("Введите %d чисел: ", n);
    if (scanf("%d", &x) != 1) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    int sum = x;
    int min = x;
    int max = x;
    int even_count = 0;
    int neg_count = 0;
    int zero_count = 0;

    // Учитываем первое число в счётчиках
    if (x % 2 == 0) even_count++;
    if (x < 0) neg_count++;
    if (x == 0) zero_count++;

    // Читаем остальные N-1 чисел
    for (int i = 1; i < n; i++) {
        if (scanf("%d", &x) != 1) {
            printf("Ошибка ввода!\n");
            return 1;
        }
        sum += x;
        if (x < min) min = x;
        if (x > max) max = x;

        if (x % 2 == 0) even_count++;
        if (x < 0) neg_count++;
        if (x == 0) zero_count++;
    }

    // Среднее: сумма, делённая на количество, с приведением к double
    // (double)sum / n — чтобы деление было вещественным, а не целочисленным
    double average = (double)sum / n;

    printf("Сумма = %d, среднее = %.2f\n", sum, average);
    printf("min = %d, max = %d\n", min, max);
    printf("чётных = %d, отрицательных = %d, нулей = %d\n",
           even_count, neg_count, zero_count);

    return 0;
}