#include <stdlib.h>
char **ft_split(char *str)
{
    int i = 0;
    int j = 0;
    int k;
    char **arr;
    arr = malloc(sizeof(char)*100);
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
#include <stdio.h>
int main()
{
    char **arr=ft_split("merhaba ben");
    printf("%s",arr[0]);
}