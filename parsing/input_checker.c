/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:07:23 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/09 11:33:19 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static bool	ft_isnumber(const char *c)
{
	int	i;

	i = 0;
	if (c[i] == '-' || c[i] == '+')
		i++;
	while (c[i] != '\0')
	{
		if (c[i] >= '0' && c[i] <= '9')
			i++;
		else
			return (false);
	}
	return (true);
}

static bool	is_in_range(long num)
{
	if (num > INT_MAX || num < INT_MIN)
		return (false);
	return (true);
}

bool	input_checker(const char *ptr, long num)
{
	if (ft_isnumber(ptr) && is_in_range(num))
		return (true);
	return (false);
}
