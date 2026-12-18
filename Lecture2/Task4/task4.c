#include <stdio.h>

int main(void) {
    int n = 0;

    printf("Введите N (2..200): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 200) {
        printf("Ошибка: N должно быть от 2 до 200!\n");
        return 1;
    }

    int prime_count = 0;
    printf("Простые:");

    // Внешний цикл: перебираем кандидатов от 2 до N
    for (int cand = 2; cand <= n; cand++) {
        int is_prime = 1; // предполагаем, что cand — простое

        // Внутренний цикл: ищем делитель от 2 до sqrt(cand). d * d <= cand — эквивалент d <= sqrt(cand), без sqrt()
        for (int d = 2; d * d <= cand; d++) {
            if (cand % d == 0) {
                is_prime = 0;
                break; // нашли делитель — дальше проверять не нужно
            }
        }

        if (is_prime) {
            printf(" %d", cand);
            prime_count++;
        }
    }

    printf("\nКоличество: %d\n", prime_count);
    return 0;
}