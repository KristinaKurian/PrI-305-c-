#include <stdio.h>

int main(void) {
    int count = 0;
    double price = 0.0;
    double delivery = 0.0;

    // Просим пользователя ввести данные
    printf("Введите количество товаров, цену и доставку: ");

    // Проверяем, что scanf прочитал все три значения.  Если ввести букву вместо числа — вернёт не 3, и мы выйдем с ошибкой
    if (scanf("%d %lf %lf", &count, &price, &delivery) != 3) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    // Считаем стоимость товаров и общий итог
    double items_cost = count * price;
    double total_cost = items_cost + delivery;

    // Печатаем чек
    printf("Товары: %.2f\n", items_cost);
    printf("Доставка: %.2f\n", delivery);
    printf("Итого: %.2f\n", total_cost);

    return 0;
}