#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

int main(void)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int choice;

    do
    {
        printf("\n===== МЕНЮ =====\n");
        printf("1. Покупаем квартиру\n");
        printf("2. Деньги на счете\n");
        printf("0. Выход\n");
        printf("Выберите задание: ");

        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice)
        {
            // Задание 1.2.4
        case 1:
        {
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

            if (savings <= 0)
            {
                printf("Некорректная зарплата.\n");
                break;
            }

            months = ceil(cost / savings);

            printf("Стоимость квартиры: %.2f руб.\n", cost);
            printf("Ежемесячные накопления: %.2f руб.\n", savings);
            printf("Необходимое количество месяцев: %.0f\n", months);

            break;
        }

        // Задание 2.2.3*
        case 2:
        {
            double money, percent;
            int year = 1;

            printf("Введите начальную сумму вклада: ");
            scanf("%lf", &money);

            printf("Введите годовую процентную ставку: ");
            scanf("%lf", &percent);

            do
            {
                money = money + money * percent / 100;

                printf("Год %d: %.2f руб.\n", year, money);

                year++;
            } while (year <= 10);

            break;
        }

        case 0:
            printf("Выход из программы.\n");
            break;

        default:
            printf("Неверный номер задания.\n");
        }

    } while (choice != 0);
Z    return 0;
}