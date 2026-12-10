#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main()
{
    int M[9][10];
    int i, j, k, ok;
    int found = 0;

    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    for (i = 0; i < 9; i++)
        for (j = 0; j < 10; j++)
            M[i][j] = rand() % 90 + 10;

    // чтобы седловая точка точно была (эти 2 строки можно удалить)
    for (j = 0; j < 10; j++) M[2][j] = 1;
    M[2][4] = 5;

    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 10; j++)
            printf("%4d", M[i][j]);
        printf("\n");
    }

    for (i = 0; i < 9; i++)
        for (j = 0; j < 10; j++)
        {
            ok = 1;    // 1 - точка подходит

            for (k = 0; k < 10; k++)    // проверяем строку
                if (M[i][k] > M[i][j])
                    ok = 0;

            for (k = 0; k < 9; k++)     // проверяем столбец
                if (M[k][j] < M[i][j])
                    ok = 0;

            if (ok == 1)
            {
                printf("Седловая точка: %d (строка %d, столбец %d)\n", M[i][j], i + 1, j + 1);
                found = 1;
            }
        }

    if (found == 0)
        printf("Седловых точек нет\n");

    return 0;
}
