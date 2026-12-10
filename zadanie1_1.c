#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main()
{
    int A[40];
    int i, max;
    int count = 0;   // сколько раз встретился максимум
    int m = 0;       // номер максимума
    int neg = -1;    // номер последнего отрицательного

    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    // заполняем и выводим массив
    printf("Исходный массив:\n");
    for (i = 0; i < 40; i++)
    {
        A[i] = rand() % 41 - 20;
        printf("%d ", A[i]);
    }

    // ищем максимум
    max = A[0];
    for (i = 0; i < 40; i++)
        if (A[i] > max)
            max = A[i];

    // считаем максимумы и ищем последний отрицательный
    for (i = 0; i < 40; i++)
    {
        if (A[i] == max)
        {
            count++;
            m = i;
        }
        if (A[i] < 0)
            neg = i;
    }

    if (neg == -1 || count == 40)
    {
        printf("\nМассив некорректный\n");
        return 0;
    }

    if (count == 1)
    {
        // меняем местами
        A[m] = A[neg];
        A[neg] = max;
    }
    else
    {
        // заменяем все максимумы
        for (i = 0; i < 40; i++)
            if (A[i] == max)
                A[i] = A[neg];
    }

    printf("\nНовый массив:\n");
    for (i = 0; i < 40; i++)
        printf("%d ", A[i]);
    printf("\n");

    return 0;
}
