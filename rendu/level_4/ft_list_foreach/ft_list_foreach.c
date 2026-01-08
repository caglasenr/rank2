
typedef struct s_list
{
	struct s_list *next;
	void          *data;
}	t_list;
#include <stddef.h>
void ft_list_foreach(t_list *begin_list, void (*f)(void*))
{
    while(begin_list)
    {
        if(begin_list->data != NULL)
            (*f)(begin_list->data);
        begin_list = begin_list->next;
    }
}
#include <stdio.h>
#include <stdlib.h>
void print_data(void *data)
{
    printf("%s\n",(char*)data);
}
t_list *create_list(void *data)
{
    t_list *new = malloc(sizeof(t_list));
    new->data = data;
    new->next = NULL;
    return new;

}
int main()
{
    t_list *one = create_list("merhaba");
    t_list *two = create_list("ben");
    one->next = two;
    ft_list_foreach(one,&print_data);
}