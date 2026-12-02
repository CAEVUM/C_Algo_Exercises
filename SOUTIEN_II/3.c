#include <stdio.h>

int main()
{
    // exo 3

    // demander un entier 
    int entier ;
    int min = 10 ;
    int max = 20 ;
    printf("inserer un entier \n");
    scanf("%i", &entier);
    
    while (entier < min || entier > max)
    {
        printf("hors borne, inserer a nouveau \n");
        scanf("%i", &entier);
    }

    printf("alright !\n");
    
    // et verifier s il appartient a 
    // l intervalle 10 20 
    // bornes comprises
    return 0;
}
