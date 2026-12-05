/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:40:05 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/04 16:56:57 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdbool.h>

static long	char_to_int(const char *c)
{
	long	res;

	res = 0;
	while (*c >= '0' && *c <= '9')
	{
		res = res * 10 + (*c - '0');
		c++;
	}
	return (res);
}

long	ft_atoi(const char *nptr)
{
	int	sign;
	int	i;

	i = 0;
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = sign * (-1);
		i++;
	}
	return (char_to_int(&nptr[i]) * sign);
}
