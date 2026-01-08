#include <stdio.h>
#include <stdlib.h>
int main(int ac, char* av[])
{
    if(ac != 3)
    {
        printf("\n");
        return 0;
    }
    unsigned int a = atoi(av[1]);
    unsigned int b = atoi(av[2]);
    unsigned int tmp;
    while(b != 0)
    {
        tmp = b;
        b = a%b;
        a = tmp;
    }
    printf("%d\n",a);
    return 0;
}