/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 13:17:51 by msellami          #+#    #+#             */
/*   Updated: 2026/02/08 20:32:41 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

int		ft_has_duplicate(char **sp);
void	ft_free_split(char **sp);
char	**ft_validate_input(int ac, char **av);
t_stack	*ft_list(char **sp);
int		is_sorted(t_stack *head);
void	free_linkdlist(t_stack **head);
int		size_stack(t_stack *head);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
int		find_min_position(t_stack *a);
void	rotate_min_to_top(t_stack **a, int pos);
void	sort_2(t_stack **a);
void	sort_3(t_stack **a);
void	sort_4(t_stack **a, t_stack **b);
void	sort_5(t_stack **a, t_stack **b);
void	small_stack(t_stack **a, t_stack **b);
void	big_stack(t_stack **a, t_stack **b);
void	index_stack(t_stack *a);
int		is_only_spaces(char *s);
int		ft_isdigit(int c);
int		ft_is_number(char *str);
char	**ft_split(char const *s, char c);
void	ft_putendl_fd(char *s, int fd);
int		ft_atoi(const char *str);
#endif
