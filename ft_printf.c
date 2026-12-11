/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:32:26 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 21:08:57 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_printf(char *str)
{
	size_t	len;
	
	len = 0;
	while(str[len])
		len++;
	return (write (1,str,len));
}