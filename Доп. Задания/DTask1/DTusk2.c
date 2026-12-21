#include <stdio.h>

int main(void) {
    int stock = 0; //текущий остаток на складе. хранит остаток между итерациями.
    int choice = 0; //выбранная команда
    do {            //меню показывается минимум один раз, проверяется условие. Когда ввели 0 -цикл завершается.
        printf("\nМеню:\n");
        printf("1 - принять товар\n");
        printf("2 - выдать товар\n");
        printf("3 - показать остаток\n");
        printf("0 - выйти\n");
        printf("Выберите команду: ");

        if (scanf("%d", &choice) != 1) {
            printf("Ошибка ввода!\n");
            return 1; //ошибка scanf - завершить программу
        }

        switch (choice) { //сравнивает значение choice с метками case и выполняет подходящий блок
            //Принять товар
            //Спрашиваем количество, проверяем ввод (scanf), проверяем диапазон 1..1000
            //проверяем, не превысит ли stock + kolichestvo вместимость 1000. 
            //Если всё ок — stock += kolichestvo и печатаем остаток. 
            case 1: {    //что делать, если выбрали приём товара
            int kolichestvo = 0;  //количество товара
                printf("Сколько принять (1..1000): ");
                if (scanf("%d", &kolichestvo) != 1) {
                    printf("Ошибка ввода!\n");
                    return 1;
                }
                if (kolichestvo < 1 || kolichestvo > 1000) {  //количество вне диапазона.
                    printf("Неверное количество!\n");
                } else if (stock + kolichestvo > 1000) {
                    printf("Отказ: превышение вместимости!\n");
                } else {
                    stock += kolichestvo; //прибавляем количество к остатку
                    printf("Остаток: %d\n", stock);
                }
                break;
            }
            //Выдать товар
            //Спрашиваем количество, проверяем ввод и диапазон 1..1000, 
            //проверяем, не больше ли количествo, чем текущий stock 
            //Если хватает — stock -= kolichestvoy и печатает остаток. 
            //Если не хватает — отказ, остаток не меняется.
            case 2: {
                int kolichestvo = 0;
                printf("Сколько выдать (1..1000): ");
                if (scanf("%d", &kolichestvo) != 1) {
                    printf("Ошибка ввода!\n");
                    return 1;
                }
                if (kolichestvo < 1 || kolichestvo > 1000) {
                    printf("Неверное количество!\n");
                } else if (kolichestvo > stock) {     //попытка выдать больше, чем есть.
                    printf("Отказ: недостаточно товара!\n");
                } else {
                    stock -= kolichestvo;
                    printf("Остаток: %d\n", stock);
                }
                break;
            }
            //показать остаток. 
            //Печатает Остаток: %d с текущим stock. 
            //Ничего не спрашивает и не меняет.
            case 3:
                printf("Остаток: %d\n", stock);
                break;
            case 0:
                printf("Выход.\n");
                break;
            default:
                printf("Неизвестная команда!\n");
                break;
        }
    } while (choice != 0);

    return 0;
}