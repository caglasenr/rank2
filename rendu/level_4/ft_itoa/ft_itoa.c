#include <stdlib.h>
char *ft_itoa(int nbr)
{
    int n = nbr;
    int len = 0;
    char *str;
    if(n == 0 || n < 0)
        len = 1;
    while( n != 0)
    {
        n = n/10;
        len++;
    }
    str = malloc(len+1);
    if(!str)
        return 0;
    str[len] = '\0';
    if(nbr == 0)
        str[0] = '0';
    if(nbr < 0)
        nbr = -nbr;
    while(nbr>0)
    {
        str[len-1] = nbr % 10 + '0';
        nbr = nbr/10;
        len--;
    }
    return str;
}
#include <stdio.h>
int main()
{
    printf("%s\n",ft_itoa(54));
}