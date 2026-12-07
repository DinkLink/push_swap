/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:41:28 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/06 18:52:09 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	disorder_calc(t_list *a)
{
	t_list	*current;
	t_list	*next;
	float	mistakes;
	int	total_pairs;
	
	current = a;
	mistakes = 0;
	total_pairs = 0;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->content > next->content)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	return (mistakes / total_pairs); // I found out that the dividend (mistakes) 
}									//must be type float to get a float result.
