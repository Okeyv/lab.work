#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main()
{
    int R[3][25][4];      // [группа][студент][экзамен]
    int twos[4] = {0};    // количество двоек по каждому экзамену
    int g, s, e;
    int max = 0;

    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    for (g = 0; g < 3; g++)
    {
        printf("Группа %d\n", g + 1);
        for (e = 0; e < 4; e++)
        {
            for (s = 0; s < 25; s++)
            {
                R[g][s][e] = rand() % 5 + 1;    // 1 - неявка
                printf("%d ", R[g][s][e]);

                if (R[g][s][e] == 2)
                    twos[e]++;
            }
            printf("\n");
        }
    }

    // ищем наибольшее количество двоек
    for (e = 0; e < 4; e++)
        if (twos[e] > max)
            max = twos[e];

    for (e = 0; e < 4; e++)
        if (twos[e] == max)
            printf("Самый трудный экзамен: %d (двоек: %d)\n", e + 1, max);

    return 0;
}
