#include <stdio.h>
#include <unistd.h>
int ft_atoi(char *str)
{
    int i = 0;
    int sign = 1;
    int res = 0;

    while(str[i] >= '0' && str[i] <= '9')
    {
        res = res *10 +(str[i] - '0');
        i++;
    }
    return (res);
}
int is_prime(int nbr)
{
    int i = 2;
    if(nbr<2)
        return 0;
    while(nbr >= i*i)
    {
        if(nbr%i == 0)
            return 0;
        else
            i++; 
    }
    return 1;
}
void ft_putnbr(int nbr)
{
    char c;
    if(nbr>=10)
        ft_putnbr(nbr/10);
    c = (nbr%10) + '0';
    write(1,&c,1);
}
int main(int ac, char* av[])
{
    if(ac<2)
    {
        write(1,"\n",1);
        return 0;
    }
    int i = 2;
    int nbr = ft_atoi(av[1]);
    int sum = 0;
    //printf("%d\n",nbr);
    while(nbr >= i)
    {
        if(is_prime(i))
            sum += i;
        i++;
    }
    ft_putnbr(sum);
    write(1,"\n",1);
    //printf("%d\n",sum);
    return 0;

}