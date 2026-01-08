#include <stddef.h>
int     *ft_range(int start, int end)
{
    int len = 0;
    if(end >= start)
        len = end -start + 1;
    else
        len = start -end + 1;
    int *arr;
    arr = malloc(sizeof(int)*len);
    if(!arr)
        return NULL;
    int i = 0;
    while(i<len)
    {
        if(end>=start)
            arr[i] = start +i;
        else
            arr[i] = start-i;
        i++;
    }
    return arr;
}