/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cdlist_add_front.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 18:23:55 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/12/21 08:09:16 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*
 ft_cdlist_new() Creates a new node of a circular double list filling it's 
 'content' value by the content recieve as a parameter, the values the 'next' and
 'prev' point to itself.
*/
t_cdlist	*ft_cdlist_new(void *content)
{
        t_cdlist        *stack;

        stack = malloc(sizeof(t_cdlist));
        if (!stack)
                return (NULL);
        stack->content = content;
        stack->next = stack;
        stack->prev = stack;
        return (stack);

}
/*
 ft_cdlist_add_front() adds a new node at head of list conecting this node to the
 previous head node and the tail node.
 
*/
void ft_cdlist_add_front(t_cdlist **lst, t_cdlist *new_node)
{
        if (!lst || !new_node)
                return;
        if (!*lst)
        {
                *lst = new_node;
                return;
        }
        new_node->next = *lst;
        new_node->prev = (*lst)->prev;
        (*lst)->prev->next = new_node;
        (*lst)->prev = new_node;
        *lst = new_node;
}
void	ft_cdlist_add_back(t_cdlist **lst, t_cdlist *new_node)
{
        if (!lst || !new_node)
                return;
        if (!*lst)
        {
                *lst = new_node;
                return;
        }
        new_node->next = *lst;
        new_node->prev = (*lst)->prev;
        (*lst)->prev = new_node;
}
void    ft_cdtlist_delone(t_cdlist *node)
{
        node->prev->next = node->next;
        node->next->prev = node->prev;
        free(node);
}
void    ft_cdtlist_clear(t_cdlist **stack)
{
        t_cdlist *tmp;

        if (!stack)
                return ;
        while (stack)
        {
                tmp = (*stack)->next;
                ft_cdtlist_delone(*stack);
                stack = tmp;
        }
}
