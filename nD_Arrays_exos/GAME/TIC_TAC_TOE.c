#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>


int main ()
{
    printf("tic tac toe!\n");

    // creer le tableau
    char tab[3][3];

    // mettre ls cases a 0

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            tab[i][j] = '0';
        }
    }

    // affichage pour verifier 
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            //tab[i][j] = "0";
            printf("%c|\t", tab[i][j]);
            // printf("_");
        }
        printf("\n");
    }


    // input 

    // nombre de tours max = 9
    int ligne;
    int colonne;

    for (int i = 0; i < 9; i++)
    {
        if (i % 2 == 0)
        {
            // tour X
            printf("tour de X \n");

            // inserer ligne
            printf("ligne :\n");
            scanf("%i", &ligne);

            // inserer colonne
            printf("colonne :\n");
            scanf("%i", &colonne);

            // check if case null or not
            if (tab[ligne][colonne] == '0') // si vide
            {
                // inserer valeur dans tab
                tab[ligne][colonne] = 'X';
            } else {
                printf("Case cochee! choisir autre case.\n");

                // inserer ligne
            printf("ligne :\n");
            scanf("%i", &ligne);

            // inserer colonne
            printf("colonne :\n");
            scanf("%i", &colonne);

            tab[ligne][colonne] = 'X';
            }
        }else{
            // tour O
            printf("tour de O \n");

            // inserer ligne
            printf("ligne :\n");
            scanf("%i", &ligne);

            // inserer colonne
            printf("colonne :\n");
            scanf("%i", &colonne);

            if (tab[ligne][colonne] == '0')
            {
                // inserer valeur dans tab
                tab[ligne][colonne] = 'O';
            }else{

                printf("Case cochee! choisir autre case.\n");

                // inserer ligne
            printf("ligne :\n");
            scanf("%i", &ligne);

            // inserer colonne
            printf("colonne :\n");
            scanf("%i", &colonne);

            tab[ligne][colonne] = 'O';

            }
            

            
        }

        // re affichage
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            //tab[i][j] = "0";
            printf("%c|\t", tab[i][j]);
            // printf("_");
        }
        printf("\n");
    }

        
    }
    

    // re affichage
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            //tab[i][j] = "0";
            printf("%c|\t", tab[i][j]);
            // printf("_");
        }
        printf("\n");
    }



    return 0;
}

// pour les tours 
// while 0 a 9
// parité pour les tours 
// or if 0x else x0 
// check what case is already having value in it
