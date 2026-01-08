typedef struct      s_list
{
    struct s_list   *next;
    void            *data;
}                   t_list;
int ascending(int a, int b)
{
	return (a <= b);
}
#include <stddef.h>
t_list *sort_list(t_list *lst, int (*cmp)(int ,int))
{
    int tmp;
    t_list *head;
    head = tmp;
    while(lst != NULL && lst->next !=NULL)
    {
        if((ascending(lst->data,lst->next->data)) == 0)
        {
            tmp = lst->data;
            lst->data = lst->next->data;
            lst->next->data = tmp;
            lst = head;
        }
        else
            lst = lst->next;
    }
    return head;
}