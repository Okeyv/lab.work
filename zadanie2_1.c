#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main()
{
    int A[30], B[30];
    int i, x, seven;
    int k = 0;       // количество элементов в новом массиве

    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    printf("Исходный массив:\n");
    for (i = 0; i < 30; i++)
    {
        A[i] = rand() % 201 - 100;
        printf("%d ", A[i]);
    }

    for (i = 0; i < 30; i++)
    {
        // проверяем, есть ли в числе цифра 7
        seven = 0;
        x = abs(A[i]);
        while (x > 0)
        {
            if (x % 10 == 7)
                seven = 1;
            x = x / 10;
        }

        // кратно 7 или содержит цифру 7
        if (A[i] % 7 == 0 || seven == 1)
        {
            B[k] = A[i];
            k++;
        }
    }

    printf("\nНовый массив:\n");
    for (i = 0; i < k; i++)
        printf("%d ", B[i]);
    printf("\n");

    return 0;
}
