#include <unistd.h>
void ft_hex(int nbr)
{
    char *hex = "0123456789abcdef";
    if(nbr>=16)
        ft_hex(nbr/16);
    nbr = hex[nbr%16];
    write(1,&nbr,1);
}
int ft_atoi(char *str)
{
    int i = 0;
    int res = 0;
    while(str[i] && str[i] >= '0' && str[i] <= '9')
    {
        res = res*10 + (str[i] -'0');
    }
    return res;
}
int main(int ac, char* av[])
{
    int nbr = ft_atoi(av[1]);
    if(ac == 2)
    {
        ft_hex(nbr);
    }
    write(1,"\n",1);
    return 0;
}