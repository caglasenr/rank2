#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
char    **ft_split(char *str)
{
    int i = 0;
    int j = 0;
    int k = 0;
    char **arr;
    arr = malloc(sizeof(char)*1000);
    while(str[i])
    {
        while(str[i]==' ' || str[i] == '\t')
            i++;
        if(str[i] == '\0')
            break;
        arr[j] = malloc(sizeof(char)*1000);
        k = 0;
        while((str[i]!=' ' && str[i] != '\t') && str[i])
            arr[j][k++] = str[i++];
        arr[j][k] = '\0';
        j++;

    }
    arr[j] = NULL;
    return arr;
}
int main()
{
    char **arr;
    arr = ft_split("merhaba ben cagla");
    printf("%s\n",arr[1]);
}