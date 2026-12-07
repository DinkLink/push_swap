/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:34:53 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/06 22:55:29 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sort_simple(t_list *stack_a)
{
	t_list *min;
	t_list *after;
	int size;
	int pos;

	pos = 0;
	while (stack_a->next)
	{
		min = stack_a;
		after = min->next;
		size = 1;
		while (after)
		{
			if (min->content > after->content)
				min = after;
			after = after->next;
			size++;
		}
		// if ((min->index != 0) &&  (min->index >= (size / 2)))
		// {
		// 	cycles = size - min->index;
		// 	while (cycles > 0)
		// 	{
		// 		rra (&stack_a);
		// 		cycles--;
		// 	}
		// }
		// else if ((min->index != 0) &&  (min->index < (size / 2)))
		// {
		// 	cycles = min->index;
		// 	while (cycles > 0)
		// 	{
		// 		ra (&stack_a);
		// 		cycles--;
		// 	}
		// }

		while (min->index != pos)
			ra (&stack_a);
		// printf("%d %d\n", stack_a->content, stack_a->index);
		pos++;
		stack_a = stack_a->next;
	}
	// printf("%d %d\n", stack_a->content, stack_a->index);
}