#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main()
{
    int Q[10][10];
    int i, j;
    int sum = 0;

    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
        {
            Q[i][j] = rand() % 101 - 50;
            printf("%5d", Q[i][j]);

            // левее побочной диагонали и положительный
            if (i + j < 9 && Q[i][j] > 0)
                sum = sum + Q[i][j];
        }
        printf("\n");
    }

    printf("Сумма = %d\n", sum);

    return 0;
}
