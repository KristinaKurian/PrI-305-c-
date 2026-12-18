#include <stdio.h>

int main(void) {
    double price = 0.0;
    double discount_percent = 0.0;

    printf("Введите цену и процент скидки: ");

    // Проверяем, что scanf прочитал оба значения
    if (scanf("%lf %lf", &price, &discount_percent) != 2) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    // Считаем сумму скидки и цену после скидки
    double discount_amount = price * (discount_percent / 100.0);
    double final_price = price - discount_amount;

    // Выводим все три значения с двумя знаками после точки
    printf("Скидка: %.2f\n", discount_amount);
    printf("К оплате: %.2f\n", final_price);

    return 0;
}