/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_libft1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msellami <msellami@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 18:30:16 by msellami          #+#    #+#             */
/*   Updated: 2026/02/04 18:34:03 by msellami         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*ft_str_dup(char const *src, size_t start, size_t end)
{
	size_t	i;
	size_t	len;
	char	*rslt;

	len = end - start;
	rslt = malloc(sizeof(char) * (len + 1));
	if (!rslt)
		return (NULL);
	i = 0;
	while (start < end)
		rslt[i++] = src[start++];
	rslt[i] = '\0';
	return (rslt);
}

static size_t	ft_count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	**ft_free(char **strs, size_t j)
{
	while (j > 0)
		free(strs[--j]);
	free(strs);
	return (NULL);
}

static char	**ft_copy(char const *s, char **strs, char c)
{
	size_t	i;
	size_t	j;
	size_t	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			strs[j] = ft_str_dup(s, start, i);
			if (!strs[j])
				return (ft_free(strs, j));
			j++;
		}
	}
	strs[j] = NULL;
	return (strs);
}

char	**ft_split(char const *s, char c)
{
	size_t	len;
	char	**strs;

	if (!s)
		return (NULL);
	len = ft_count_words(s, c);
	strs = malloc(sizeof(char *) * (len + 1));
	if (!strs)
		return (NULL);
	return (ft_copy(s, strs, c));
}
