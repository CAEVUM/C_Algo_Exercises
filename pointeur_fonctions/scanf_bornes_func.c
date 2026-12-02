#include <stdio.h>

int nb_scan_bornes(int borne1, int borne2)
{
    int number_input ;
    printf("input a number \n");
    scanf("%i", &number_input);


    while (number_input < borne1 || number_input > borne2)
    {
        printf("Inserer un nombre \n");
        scanf("%i", &number_input);
    }

    return number_input;
    
}

int main()
{
    // scanf with bornes 

    int input_n ;
    input_n = nb_scan_bornes(0, 3);

    printf("right number = %i\n", input_n);
    return 0;
}
