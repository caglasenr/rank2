int ft_value(char c)
{
    if(c >= '0' && c <= '9')
        return (c-'0');
    if(c >= 'a' && c <= 'f')
        return (c -'a' + 10);
    if(c >= 'A' && c <= 'F')
        return (c - 'A' + 10);
    return -1;
}
int	ft_atoi_base(const char *str, int str_base)
{
    int i = 0;
    int res = 0;
    int sign = 1;
    int value = 0;
    while((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
        i++;
    while(str[i] == '+' || str[i] == '-')
    {
        if(str[i] == '-')
            sign = -1;
        i++;
    }
    value = ft_value(str[i]);
    while(value != -1 && value < str_base)
    {
        res = res * str_base + value;
        i++;
        value = ft_value(str[i]);
    }
    return res*sign;
}
#include <stdio.h>
int main()
{
    printf("%d\n",ft_atoi_base("ff",16));
}