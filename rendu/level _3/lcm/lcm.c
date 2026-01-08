unsigned int ft_gdc(unsigned int a,unsigned int b)
{
    unsigned int tmp;
    while(b != 0)
    {
        tmp = b;
        b = a%b;
        a = tmp;
    }
    return a;
}
unsigned int lcm(unsigned int a,unsigned int b)
{
    if(a == 0 || b == 0)
        return 0;
    unsigned int gdc = ft_gdc(a,b);
    unsigned int res;
    res = a*b/gdc;
    return res;
}
#include <stdio.h>
int main()
{
    printf("%d\n",lcm(4,5));
    return 0;
}