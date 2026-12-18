#include <stdio.h>

int main(void) {
    int age = 0;
    int day = 0;

    // Просим ввести возраст и тип дня
    printf("Введите возраст и тип дня (1 - будний, 2 - выходной): ");

    // Проверяем, что scanf прочитал оба значения
    if (scanf("%d %d", &age, &day) != 2) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    // Отдельно проверяем возраст
    if (age < 0 || age > 120) {
        printf("Неверный возраст!\n");
        return 1;
    }

    // Отдельно проверяем тип дня
    if (day != 1 && day != 2) {
        printf("Неверный тип дня!\n");
        return 1;
    }

    // Определяем базовую цену 
    int price = 0;

    if (age <= 6) {
        price = 0;
    } else if (age <= 17) {
        price = 200;
    } else if (age <= 59) {
        price = 400;
    } else {
        // age >= 60
        price = 250;
    }

    // В выходной добавляем 50 к любой ненулевой цене
    if (day == 2 && price > 0) {
        price += 50;
    }

    printf("Цена билета: %d\n", price);

    return 0;
}