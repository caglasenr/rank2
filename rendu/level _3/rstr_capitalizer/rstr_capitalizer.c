#include <unistd.h>
int is_space(char c)
{
    if((c >= 9 && c <=13) || c == 32)
        return 1;
    return 0;
}
int main(int ac, char* av[])
{
    int i = 1;
    int j = 0;
    while(av[i])
    {
        j = 0;
        while(av[i][j])
        {
            if(av[i][j]>='A' && av[i][j] <= 'Z')
                av[i][j] +=32;
            j++;
        }
        i++;
        
    }
    i = 1;
    j = 0;
    while(av[i])
    {
        j = 0;
        while(av[i][j])
        {
            if((av[i][j]>='a' && av[i][j] <= 'z') && (is_space(av[i][j+1]) || av[i][j+1] == '\0'))
                av[i][j] -=32;
            write(1,&av[i][j],1);
            j++;
        }
    write(1,"\n",1);

        i++;
        
    }
    write(1,"\n",1);
    return 0;
}