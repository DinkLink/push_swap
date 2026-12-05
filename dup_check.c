/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dup_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:36:15 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/04 18:40:22 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	dup_check(t_list *a)
{
	t_list	*current;
	t_list	*next;

	current = a;
	while (current)
	{
		next = current->next;
		while (next)
		{
			if (current->content == next->content)
				return (false);
			next = next->next;
		}
		current = current->next;
	}
	return (true);
}
