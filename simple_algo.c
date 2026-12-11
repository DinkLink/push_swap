/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:34:53 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 20:34:29 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sort_simple(t_list **stack_a, t_list *stack_b)
{
	t_list *min;
	t_list *after;
	int size;
	int i;
	int count_op;
	// static int count_each[11];
	
	count_op = 0;
	while (*stack_a)
	{
		min = *stack_a;
		after = min->next;
		size = 1;
		i = 0;
		while (after)
		{
			size++;
			if (min->content > after->content)
			{
				min = after;
				i = size - 1;
			}
			after = after->next;
		}
		
		if(i != 0)
		{
			if ((i >= (size / 2)))
			{
				while (i < size)
				{
					rra (stack_a);
					i++;
					count_op++;
				}
			}
			else
			{
				while (i != 0)
				{
					ra (stack_a);
					i--;
					count_op++;
				}
			}
		}
		pb (stack_a, &stack_b);		
		count_op++;
		// printf("%d\t%d\n", stack_b->content, stack_b->index);
	}
	while (stack_b)
		pa (stack_a, &stack_b);

	// while (stack_b)
	// {
	// 	count_each[0] = pa (stack_a, &stack_b);
	// 	count_op++;
	// }
	
	// while ((*stack_a))
	// {
	// 	printf("%d %d\n", (*stack_a)->content, (*stack_a)->index);
	// 	(*stack_a) = (*stack_a)->next;
	// }
	// printf("number of operations made :%d\n", count_op);
	// return (count_each);
}
