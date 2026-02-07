#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libs/libft/inc/libft.h"
# include <limits.h>

typedef struct s_cdlist
{
	void	*content;
	struct s_cdlist	*next;
	struct s_cdlist	*prev;
}	t_cdlist;

t_cdlist	*ft_cdlist_new(void *content);
t_cdlist	*ft_cdlist_fill(int argc, char *argv[]);
void	ft_print_error();
void	ft_check_input(int argc, char *argv[]);
void    ft_cdtlist_delone(t_cdlist *node);
void	ft_cdtlist_clear(t_cdlist **stack);
void	ft_cdlist_add_back(t_cdlist **lst, t_cdlist *new_node);
void	ft_cdlist_add_front(t_cdlist **lst, t_cdlist *new_node);


#endif
