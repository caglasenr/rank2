typedef struct s_list
{
    struct s_list *next;
    void *data;
}       t_list;
#include <stddef.h>
t_list *lst(char *data)
{
    t_list *lst;
    lst = malloc(sizeof(t_list));
    lst->next=NULL;
    lst->data=data;
    return lst;
}
