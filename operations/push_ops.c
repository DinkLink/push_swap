/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:16:29 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/08 16:27:05 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pa(t_list **a, t_list **b)
{
	static int	count_pa;
	t_list		*first_a;
	t_list		*first_b;

	if (!*b)
		return (0);
	first_a = *a;
	first_b = *b;
	*b = first_b->next;
	*a = first_b;
	first_b->next = first_a;
	printf("pa\n");
	count_pa++;
	return (count_pa);
}

void	pb(t_list **a, t_list **b)
{
	t_list	*first_a;
	t_list	*first_b;

	if (!*a)
		return ;
	first_a = *a;
	first_b = *b;
	*a = first_a->next;
	*b = first_a;
	first_a->next = first_b;
	printf("pb\n");
}
