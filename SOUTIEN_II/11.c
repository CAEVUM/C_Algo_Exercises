// somme de 1 a N

#include <stdio.h>

int main()
{
    int n ;
    printf("somme de 1 a ?\n");
    scanf("%i", &n);

    int init = 0 ;
    int somme = 0;

    for (int i = 0; i <= n; i++)
    {
        somme = somme + i ; // 1 = 1 + 0 _ 2e round : 2 = 1 + 1 etc ...
        // verify with GAUSS just in case 
    }
    
    printf("somme de 1 a %i = %i \n", n, somme);
    return 0;
}
