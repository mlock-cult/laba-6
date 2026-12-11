#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

// Задание 1.2.4. Покупаем квартиру - время
int main(void)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double area, price, salary;
    double cost, savings, months;

    printf("Введите площадь квартиры: ");
    scanf("%lf", &area);

    printf("Введите стоимость квадратного метра: ");
    scanf("%lf", &price);

    printf("Введите ежемесячную зарплату: ");
    scanf("%lf", &salary);

    cost = area * price;
    savings = salary * 0.5;
    months = ceil(cost / savings);

    printf("Стоимость квартиры: %.2f руб.\n", cost);
    printf("Ежемесячные накопления: %.2f руб.\n", savings);
    printf("Необходимое количество месяцев: %.0f\n", months);

    return 0;
}