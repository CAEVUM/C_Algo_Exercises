#include <stdio.h>

int main()
{
    // declarer un tableau de 5 entiers
    int tableau[5];

    printf("inserer nombre par case \n");

    // demander a l user d input les 5
    for (int i = 0; i < 5; i++)
    {
        printf("case %i -", i);
        scanf("%i", &tableau[i]);
    }

    // afficher dans l ordre de saisie et 
    for (int i = 0; i < 5; i++)
    {
        printf("%i \n", tableau[i]);
    }
    
    for (int i = 5 - 1; i >= 0; i--)
    {
        printf("%i \n", tableau[i]);
    }

    //l ordre inverse
    return 0;
}
