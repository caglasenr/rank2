#include <unistd.h>
#include <stdlib.h>
char **ft_split(char *str)
{
    int i = 0;
    int j = 0;
    int k;
    char **arr;
    arr = malloc(sizeof(char*)*1000);
    while(str[i])
    {
        while(str[i] == ' ' || str[i] == '\t')
            i++;
        if(str[i] == '\0' )
            break;
        arr[j] = malloc(sizeof(char)*100);
        k = 0;

        while((str[i] != ' ' && str[i] != '\t') && str[i])
            arr[j][k++] = str[i++];
        
        arr[j][k] = '\0';
        j++;
    }
    arr[j] = NULL;
    return arr;
}
int arr_len(char **arr)
{
    int i = 0;
    int j;
    while(arr[i] != NULL)
    {
        j=0;
        while(arr[i][j]!= '\0')
            j++;
        i++;
    }
    return i;
}
void ft_putstr(char *str)
{
    int i = 0;
    while(str[i] != '\0')
    {
        write(1,&str[i],1);
        i++;
    }
}
#include <stdio.h>
int main(int ac, char* av[])
{
    if(ac!=2)
    {
        write(1,"\n",1);
    return 0;
    }
    char **arr;
    arr=ft_split(av[1]);
    int len = arr_len(arr)-1;
    int i = 1;
    while(i < len)
    {
        ft_putstr(arr[i]);
        write(1," ",1);
        i++;
    }
    ft_putstr(arr[0]);
    write(1,"\n",1);
    return 0;
}
