// random table

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL)); // NEVER TO BE FORGOTTEN
    rand(); // for better rand quality

    int min = 0;
    int max = 100;

    // formule : (rand() % (max - min + 1))

    // remplir un tableau de 20 entiers
    int tableau[20];

    for (int i = 0; i < 20; i++)
    {
        tableau[i] = (rand() % (max - min + 1));
    }

    int nb_pairs = 0 ;
    int nb_impairs = 0 ;

    // afficher le tableau 
    printf("the table contents \n");
    for (int i = 0; i < 20; i++)
    {
        printf("%i \n", tableau[i]); 

        if (tableau[i] % 2 == 0)
        {
            nb_pairs ++;
        }else {
            nb_impairs ++;
        }
    }

    printf("nb pairs : %i \n", nb_pairs);
    printf("nb impairs : %i \n", nb_impairs);
    
    
    return 0;
}
