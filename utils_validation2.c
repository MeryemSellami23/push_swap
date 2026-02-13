/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_validation2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:29:36 by msellami          #+#    #+#             */
/*   Updated: 2026/02/10 13:51:53 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_only_spaces(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] != ' ')
			return (0);
		i++;
	}
	return (1);
}

int	ft_is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		i++;
		if (str[i] == '-' || str[i] == '+' || !str[i])
			return (0);
	}
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	ft_has_duplicate(char **sp)
{
	int	i;
	int	j;
	int	num1;
	int	num2;

	i = 0;
	while (sp[i])
	{
		num1 = ft_atoi(sp[i]);
		j = i + 1;
		while (sp[j])
		{
			num2 = ft_atoi(sp[j]);
			if (num1 == num2)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	ft_free_split(char **sp)
{
	int	i;

	if (!sp)
	{
		return ;
	}
	i = 0;
	while (sp[i])
		free(sp[i++]);
	free(sp);
}
