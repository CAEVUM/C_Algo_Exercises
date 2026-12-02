#include <stdio.h>

float npow(float number, float puissance)// input n , nb 
{
// process
float init = 1;

float result ;

if (puissance < 0)
{
    for (int i = 0; i < -puissance; i++)
    {
        result = number * init ;
        init = result ;
    }

    result = 1 / result ;
    
}

if (puissance == 0)
{

    result = 1 ;
    
}

if (puissance > 0)
{

    for (int i = 0; i < puissance; i++)
    {
        result = number * init ;
        init = result ;
    }
    
    
    
}

// output : rslt 
return result;

}


int main()
{
    float number , puissance ;

    printf("nombre ? \n");
    scanf("%f", &number);

    printf("puissance ? \n");
    scanf("%f", &puissance);

    float pow1 = npow(number, puissance);
    printf("result = %f", pow1);
    
    return 0;
}





 

