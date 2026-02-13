/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 13:02:52 by msellami          #+#    #+#             */
/*   Updated: 2026/02/08 17:59:43 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void	free_all(t_stack	**a, t_stack	**b)
{
	free_linkdlist(a);
	free_linkdlist(b);
}

int	main(int ac, char **av )
{
	t_stack	*a;
	char	**sp;
	t_stack	*b;

	if (ac > 1)
	{
		sp = ft_validate_input(ac, av);
		if (!sp)
			return (0);
		a = ft_list(sp);
		ft_free_split(sp);
		b = NULL;
		if (is_sorted(a))
		{
			free_linkdlist(&a);
			(void)b;
			return (0);
		}
		if (size_stack(a) <= 5)
			small_stack(&a, &b);
		else
			big_stack(&a, &b);
		free_all(&a, &b);
	}
	return (0);
}
