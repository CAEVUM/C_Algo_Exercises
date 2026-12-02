// tirage sans doublon
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL)); // NEVER TO BE FORGOTTEN
    rand(); // for better rand quality

    int min = 1;
    int max = 10;

    // formule : (rand() % (max - min + 1))

    int table[5] ;
 
    for (int i = 0; i < 5; i++)
    {
        table[i] = (rand() % (max - min + 1));
        for (int j = 0; j < 5; j++)
        {
            printf("%i", table[j]) ;
            while (table[i] == table[j])
            {
                table[i] = (rand() % (max - min + 1));
            }
        }
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%i \n", table[i]);
    }
    
    return 0;
}

// check the order of what happens in your code 