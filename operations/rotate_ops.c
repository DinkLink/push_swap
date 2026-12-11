/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:16:31 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/08 16:30:46 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a)
{
	t_list	*first;
	t_list	*last;

	if (!*a)
		return ;
	first = *a;
	*a = first->next;
	first->next = NULL;
	last = *a;
	while (last->next)
	{
		last->index--;
		last = last->next;
	}
	last->index--;
	last->next = first;
	first->index = last->index + 1;
	printf("ra\n");
}

void	rb(t_list **b)
{
	t_list	*first;
	t_list	*last;

	if (!*b)
		return ;
	first = *b;
	*b = first->next;
	first->next = NULL;
	last = *b;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	rr(t_list **a, t_list **b)
{
	ra(a);
	rb(b);
}
