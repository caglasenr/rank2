#include <stdio.h>
#include <stdlib.h>
int main(int ac, char* av[])
{
    if(ac != 2)
    {
        printf("\n");
        return 0;
    }
    int nbr = atoi(av[1]);
    int i = 2;
    while(nbr>=i)
    {
        if(nbr%i==0)
        {
            printf("%d",i);
            if(nbr != i)
                printf("*");
            nbr = nbr/i;
        }
        else
            i++;
    }
    return 0;

}