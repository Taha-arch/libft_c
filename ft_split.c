/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tel-atou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 16:06:23 by tel-atou          #+#    #+#             */
/*   Updated: 2025/10/23 04:46:19 by tel-atou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_separator(char s, char c)
{
	if (s == c)
		return (1);
	return (0);
}

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && is_separator(s[i], c))
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && !is_separator(s[i], c))
				i++;
		}
	}
	return (count);
}

static char	*copy_word(char const *s, int start, int end)
{
	char	*str;
	int		i;

	str = malloc(end - start + 1);
	if (!str)
	{
		return (NULL);
	}
	i = 0;
	while (end > start)
		str[i++] = s[start++];
	str[i] = '\0';
	return (str);
}

static char	**ft_splitting(char **splited, char const *s, char c, int start)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && is_separator(s[i], c))
			i++;
		start = i;
		while (s[i] && !is_separator(s[i], c))
			i++;
		if (start < i)
		{
			splited[j++] = copy_word(s, start, i);
			if (!splited[j - 1])
			{
				while (j > 0)
					free(splited[--j]);
				free(splited);
				return (NULL);
			}
		}
	}
	return (splited);
}

char	**ft_split(char const *s, char c)
{
	char	**splited;
	int		start;
	int		words;

	if (!s)
		return (NULL);
	start = 0;
	words = count_words(s, c);
	splited = malloc(sizeof(char *) * (words + 1));
	if (!splited)
		return (NULL);
	splited = ft_splitting(splited, s, c, start);
	splited[words] = NULL;
	return (splited);
}
