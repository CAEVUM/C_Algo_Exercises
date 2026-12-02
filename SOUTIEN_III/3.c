// on commence par ca 

#include <stdio.h>

int main()
{
    int tab[8] = {4,7,2,7,9,1,7,3};

    int input_number ;
    printf("inserer un nombre \n");

    scanf("%i", &input_number);

    int occurences = 0;

    //int * indice_tab;

    // verifier si le nombre existe dans la liste
    for (int i = 0; i < 8; i++)
    {
        if (tab[i] == input_number)
        { 
            // indices
            //indice_tab[occurences] = i ;
            printf("indice %i : %i \n", occurences, i);

            // compter le nombre de fois où ca apparait
            occurences ++;
        } else {
            printf("it goes on ... \n");
        }
        printf("not found \n");
        break; 
    }

    // afficher les indices
    // printf("indices : ");
    // for (int i = 0; i < (sizeof(indice_tab)/sizeof(int)); i++)
    // {
    //     printf("%i ,", indice_tab[i]);
    // }
    // printf("\n");

    // afficher les occurences 
    printf("occurrences : %i \n", occurences);
    
    
    return 0;
}
