/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_libft2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 18:33:13 by msellami          #+#    #+#             */
/*   Updated: 2026/02/04 18:34:39 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
	{
		return (1);
	}
	return (0);
}

static void	ft_intsetter(int sign, long long *result, const char *nptr)
{
	int	i;

	i = 0;
	while (48 <= nptr[i] && nptr[i] <= 57)
	{
		if (sign == 1 && *result > (LLONG_MAX - (nptr[i] - '0')) / 10)
		{
			*result = -1;
			return ;
		}
		if (sign == -1 && -(*result) < (LLONG_MIN + (nptr[i] - '0')) / 10)
		{
			*result = 0;
			return ;
		}
		*result = *result * 10 + (nptr[i] - '0');
		i++;
	}
}

int	ft_atoi(const char *str)
{
	int			i;
	int			sign;
	long long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	ft_intsetter(sign, &result, &str[i]);
	return ((result * sign));
}

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	ft_putstr_fd(s, fd);
	write(fd, "\n", 1);
}
