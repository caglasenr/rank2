
#include <unistd.h>
int is_space(char c)
{
    if(c<=32)
        return 1;
    return 0;
}
void ft_putstr(char *str)
{
    int i = 0;
    while(str[i])
    {
        write(1,&str[i],1);
        i++;
    }
}
int main(int ac,char* av[])
{
    if(ac != 2)
    {
        write(1,"\n",1);
        return 0;
    }
    int i = 0;
    
    while(is_space(av[1][i]))
        i++;
    while(av[1][i])
    {
        while (av[1][i] && !(is_space(av[1][i])))
        {
            write(1,&av[1][i],1);
            i++;
        }
        while (av[1][i] && is_space(av[1][i]))
            i++;
        if(av[1][i])
            write(1," ",1);
        
        
    }
    write(1,"\n",1);
    return 0;
}