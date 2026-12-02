#include <stdio.h>

int main()
{
    // puissance sans pow

    int puissance ;
    int number ;

    printf("nombre ? \n");
    scanf("%i", &number);

    printf("puissance ? \n");
    scanf("%i", &puissance);

    int resultat = 1 ;

    for (int i = 0; i < puissance; i++)
    {
        resultat = resultat * number;
    }

    printf("%i puissance %i = %i \n", number, puissance, resultat);
    
    return 0;
}
