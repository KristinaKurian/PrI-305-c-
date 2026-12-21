#include <stdio.h>
int main(void){
    int weight = 0;
    int method = 0;

printf("Введите вес и способ (1-пункт, 2-курьер):");
if (scanf("%d %d", &weight, &method) !=2){  //Проверка правильности ввода, что мы проверяем вводим два целых числа
    printf("Ошибка ввода\n");
    return 1;
}

if (weight< 1 || weight > 10000){ //Проверка веса и способа получения. Ошибка, если не в диапазоне
    printf("Неверный вес!\n");
    return 1;
}

if (method !=1 && method !=2){
    printf("Неверный способ получения!\n");
    return 1;
}

 int price = 0;  //Если значение попадает в определенный - диапазон назначается цена
    if (weight >= 1 && weight <= 500) {
        price = 150;
    } else if (weight >= 501 && weight <= 2000) {
        price = 250;
    } else if (weight >= 2001 && weight <= 5000) {
        price = 400;
    } else if (weight >= 5001 && weight <= 10000) {
        price = 600;
    }

if (method == 2) { //Курьер
        price += 100;
}

printf("Итого: %d\n", price); //Вывод итога
    return 0;
}