typedef struct      s_list
{
    struct s_list   *next;
    void            *data;
}                   t_list;
#include <stdlib.h>
void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
    t_list *tmp;
    if((*begin_list) == NULL || (begin_list) == NULL)
        return ;

    if(cmp_str((*begin_list)->data, data_ref) == 0x0)
    {
        tmp = *begin_list;
        *begin_list = (*begin_list)->next;
        free(tmp);
        ft_list_remove_if(begin_list,data_ref,cmp_str);
    }
    else
        ft_list_remove_if(&(*begin_list)->next,data_ref,cmp_str);
}
t_list *create_node(char *data)
{
    t_list *new=malloc(sizeof(t_list));
    new->data = data;
    new->next = NULL;
    return new;
}
void add_back(t_list **lst, char *data)
{
    t_list *new= create_node(&data);
    if(!(*lst))
    {
        *lst = new;
    }
    t_list *tmp = *lst;
    while(tmp ->next)
    {
        tmp = tmp ->next;
    }
    tmp->next=new;
}
void print_list(t_list *lst)
{
    while(lst)
    {
        printf("%s ",(char*)lst->data);
        lst = lst->next;
    }
}
int cmp_str(void *a, void *b)
{
    char *s1 = (char*)a;
    char *s2 = (char*)b;

    int i = 0;
    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;

    return (unsigned char)s1[i] - (unsigned char)s2[i];
}
#include <stdio.h>
int main()
{
    t_list *lst= NULL;
    add_back(&lst,"apple");
    add_back(&lst,"banana");
    add_back(&lst,"orange");
    add_back(&lst,"apple");
    print_list(lst);
    ft_list_remove_if(&lst,"apple",cmp_str);
    print_list(lst);


}