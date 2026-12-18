#include <stdio.h>

int main(void) {
    int choice = 0;

    // do-while: меню показывается минимум один раз
    do {
        printf("\nМеню:\n");
        printf("1 - C -> F\n");
        printf("2 - F -> C\n");
        printf("3 - km -> miles\n");
        printf("0 - exit\n");
        printf("Выберите команду: ");

        // Проверяем, что ввели число
        if (scanf("%d", &choice) != 1) {
            printf("Input error!\n");
            return 1;
        }

        // Обрабатываем команду
        switch (choice) {
            case 1: {
                double c = 0.0;
                printf("Введите температуру в C: ");
                if (scanf("%lf", &c) != 1) {
                    printf("Input error!\n");
                    return 1;
                }
                double f = c * 9.0 / 5.0 + 32.0;
                printf("F = %.2f\n", f);
                break;
            }
            case 2: {
                double f = 0.0;
                printf("Введите температуру в F: ");
                if (scanf("%lf", &f) != 1) {
                    printf("Input error!\n");
                    return 1;
                }
                double c = (f - 32.0) * 5.0 / 9.0;
                printf("C = %.2f\n", c);
                break;
            }
            case 3: {
                double km = 0.0;
                printf("Введите километры: ");
                if (scanf("%lf", &km) != 1) {
                    printf("Input error!\n");
                    return 1;
                }
                double mi = km * 0.621371;
                printf("miles = %.2f\n", mi);
                break;
            }
            case 0:
                printf("Выход.\n");
                break;
            default:
                printf("Unknown command!\n");
                break;
        }

    } while (choice != 0);

    return 0;
}