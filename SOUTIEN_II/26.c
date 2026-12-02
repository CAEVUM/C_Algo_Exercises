#include <stdio.h>

int main()
{
    // lire N , entier naturel positif
    int n;
    printf("inserer un nombre dont vous souhaitez afficher les diviseurs \n");

    scanf("%i", &n);

    // lister les diviseurs de n
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            printf("%i \n", i);
        }
        
    }
    

    return 0;
}
