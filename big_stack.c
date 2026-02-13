/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   big_stack.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:57:09 by msellami          #+#    #+#             */
/*   Updated: 2026/01/24 22:17:40 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	val_chunk(int size)
{
	if (size <= 100)
		return (15);
	else
		return (30);
}

static int	get_max_index_pos(t_stack *stack)
{
	t_stack	*tmp;
	int		max;
	int		pos;
	int		i;

	tmp = stack;
	max = tmp->index;
	pos = 0;
	i = 0;
	while (tmp)
	{
		if (tmp->index > max)
		{
			max = tmp->index;
			pos = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (pos);
}

void	push_chunks(t_stack **a, t_stack **b)
{
	int	chunk;
	int	i;

	chunk = val_chunk(size_stack(*a));
	i = 0;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->index <= i + chunk)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
	}
}

void	push_back_to_a(t_stack **a, t_stack **b)
{
	int	pos;
	int	size;

	while (*b)
	{
		size = size_stack(*b);
		pos = get_max_index_pos(*b);
		if (pos <= size / 2)
			while (pos--)
				rb(b);
		else
			while (pos++ < size)
				rrb(b);
		pa(a, b);
	}
}

void	big_stack(t_stack **a, t_stack **b)
{
	if (!*a)
		return ;
	index_stack(*a);
	push_chunks(a, b);
	push_back_to_a(a, b);
}
