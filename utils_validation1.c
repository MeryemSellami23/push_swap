/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_validation1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:05:31 by msellami          #+#    #+#             */
/*   Updated: 2026/01/27 22:44:36 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *str)
{
	int			i;
	int			sign;
	long long	res;

	i = 0;
	sign = 1;
	res = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (sign == 1 && res > (LONG_MAX - (str[i] - '0')) / 10)
			return (LONG_MAX);
		if (sign == -1 && - res < (LONG_MIN + (str[i] - '0')) / 10)
			return (LONG_MIN);
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return ((long)(res * sign));
}

static int	ft_check_values(char **sp)
{
	int		i;
	long	num;

	i = 0;
	while (sp[i])
	{
		if (!ft_is_number(sp[i]))
			return (0);
		num = ft_atol(sp[i]);
		if (num > INT_MAX || num < INT_MIN)
			return (0);
		i++;
	}
	if (ft_has_duplicate(sp))
		return (0);
	return (1);
}

static int	count_numbers(char **av, int ac)
{
	int		i;
	int		j;
	int		total;
	char	**tmp;

	i = 1;
	total = 0;
	while (i < ac)
	{
		if (!av[i][0] || is_only_spaces(av[i]))
			return (-1);
		tmp = ft_split(av[i], ' ');
		if (!tmp || !tmp[0])
			return (-1);
		j = 0;
		while (tmp[j])
		{
			total++;
			j++;
		}
		ft_free_split(tmp);
		i++;
	}
	return (total);
}

static char	**merge_and_split(char **av, int ac, int total)
{
	char	**res;
	char	**tmp;
	int		i;
	int		j;
	int		k;

	res = malloc(sizeof(char *) * (total + 1));
	if (!res)
		return (NULL);
	i = 1;
	k = 0;
	while (i < ac)
	{
		tmp = ft_split(av[i], ' ');
		if (!tmp)
			return (ft_free_split(res), NULL);
		j = 0;
		while (tmp[j])
			res[k++] = tmp[j++];
		free(tmp);
		i++;
	}
	res[k] = NULL;
	return (res);
}

char	**ft_validate_input(int ac, char **av)
{
	char	**sp;
	int		total;

	total = count_numbers(av, ac);
	if (total <= 0)
	{
		ft_putendl_fd("Error", 2);
		return (NULL);
	}
	sp = merge_and_split(av, ac, total);
	if (!sp || !ft_check_values(sp))
	{
		ft_putendl_fd("Error", 2);
		ft_free_split(sp);
		return (NULL);
	}
	return (sp);
}
