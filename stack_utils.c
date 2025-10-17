#include "push_swap.h"

/*Create a node*/
t_list *ft_lstnew(*void content)
{
	t_list	*new_node;
	new_node = malloc(sizeof(t_list));
	if(!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	//new_node->before = NULL;
	return (new_node);
}

/*Add new node on the top of the stack*/
t_list *ft_lstadd_top(t_lst **lst, t_lst *new_node)
{
	new_node->next = *lst;
	lst = new_node;
}

/*Add new node in front the stack*/
t_list *ft_lstadd_tail(t_list **lst, t_list *new_node)
{
	t_list *tmp;

	if (!lst || !new_node)
		return (NULL);
	if (!*lst)
		*lst = new_node;
		return ;
	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next
	tmp->next = new_node;
}

/*Clear the stack */

t_list *ft_lstclear(t_list **lst)
{
	t_list *tmp;
	if (!lst)
		return ;
	tmp = *lst;
	while (tmp)
	{
		*lst = tmp->next;
		free(tmp->content);
		free(tmp);
		tmp = *lst;
	}

}