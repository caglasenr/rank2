typedef struct      s_list
{
    struct s_list   *next;
    void            *data;
}                   t_list;
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
t_list *new_node(char *data)
{
    t_list *new = malloc(sizeof(t_list));
    new->data = data;
    new->next = NULL;
    return new;
}
void print_list(t_list *lst)
{
    while (lst)
    {
        printf("%s -> ", (char *)lst->data);
        lst = lst->next;
    }
    printf("NULL\n");
}

int cmp(void *a, void *b)
{
    return strcmp((char*)a,(char*)b);
}
void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list *tmp;

	if ((*begin_list == NULL) || (begin_list == NULL))
		return ;
	if (cmp((*begin_list)->data, data_ref) == 0x0)
	{
		tmp = *begin_list;
		*begin_list = (*begin_list)->next;
		free(tmp);
		ft_list_remove_if(begin_list, data_ref, cmp);
	}
	else
		ft_list_remove_if(&((*begin_list)->next), data_ref, cmp);
}

int main(void)
{
    // Liste: "1" → "2" → "1" → "3"
    t_list *head = new_node("1");
    head->next = new_node("2");
    head->next->next = new_node("1");
    head->next->next->next = new_node("3");

    printf("ÖNCE:\n");
    print_list(head);

    ft_list_remove_if(&head, "1", cmp);

    printf("SONRA:\n");
    print_list(head);

    return 0;
}