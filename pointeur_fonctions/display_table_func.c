#include <stdio.h>
#include <stdlib.h>

void display_table(int ** table)
{
    int lignes = (sizeof(table)/ sizeof(int));
    int colonnes = (sizeof(table[0])/ sizeof(int));

    for (int i = 0; i < lignes; i++)
    {
        for (int j = 0; j < colonnes; j++)
        {
            printf("%i \t", table[i][j]);
        }
        printf("\n");
    }
}

int main()
{

// initialisation tab
    int ** table;
    table[3][3]; // VERIFY WHY IT DOESNT WORK 

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            //printf("%i \t", table[i][j]);
            table[i][j] = 0;
        }
        //printf("\n");
    }

    display_table(table);

    return 0;
}