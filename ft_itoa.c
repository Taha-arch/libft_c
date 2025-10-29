/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tel-atou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:35:49 by tel-atou          #+#    #+#             */
/*   Updated: 2025/10/23 04:46:49 by tel-atou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_length(int n)
{
	int		len;
	long	nl;

	len = 0;
	nl = n;
	if (nl == 0)
		return (1);
	if (nl < 0)
	{
		nl = -nl;
		len++;
	}
	while (nl > 0)
	{
		nl = nl / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*res;
	long	nbr;
	int		len;

	nbr = n;
	len = ft_length(n);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	if (nbr == 0)
		res[0] = '0';
	if (nbr < 0)
	{
		nbr = -nbr;
		res[0] = '-';
	}
	while (nbr > 0)
	{
		res[--len] = (nbr % 10) + '0';
		nbr = nbr / 10;
	}
	return (res);
}
