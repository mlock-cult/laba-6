#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

// Задание 2.2.3*. Деньги на счете
int main(void)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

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

    return 0;
}