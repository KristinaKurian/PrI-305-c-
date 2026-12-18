#include <stdio.h>

int main(void) {
    int total_seconds = 0;

    // Просим ввести количество секунд
    printf("Введите количество секунд: ");

    // Проверяем, что ввели именно целое число
    if (scanf("%d", &total_seconds) != 1) {
        printf("Ошибка ввода!\n");
        return 1;
    }

    // Проверяем, что число неотрицательное
    if (total_seconds < 0) {
        printf("Ошибка: число должно быть неотрицательным!\n");
        return 1;
    }

    // Считаем часы, минуты и оставшиеся секунды. 1 час = 3600 секунд
    int hours = total_seconds / 3600;
    // Остаток секунд после вычитания часов
    int remainder = total_seconds % 3600;
    int minutes = remainder / 60;
    // Остаток секунд после вычитания минут
    int seconds = remainder % 60;

    // Выводим в формате HH:MM:SS. %02d означает: целое число, минимум 2 цифры, пустые места заполнить нулями
    printf("%02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}