#include <stdio.h>
#include <stdlib.h>
int main(int ac, char *av[])
{
    if(ac == 2)
    {
        int i = 2;
        int nbr = atoi(av[1]);
        if(nbr==1)
        {
            printf("1\n");
            return 0;
        }
        while(nbr>1)
        {
            if(nbr % i == 0)
            {
                printf("%d",i);
                if(nbr != i)
                    printf("*");
                nbr = nbr/i;
            }
            else
                i++;
        }
    }
    printf("\n");
    return 0;
}