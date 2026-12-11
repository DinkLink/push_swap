/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:11:40 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 21:17:32 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <math.h>

void sort_index(t_list *stack_a, int size)
{
    int     i;
    t_list  *current;
    t_list  *min;

    i = 0;
    while (i < size)
    {
        current = stack_a;
        min = NULL;

        while (current)
        {
            if (!current->processed
                && (!min || current->content < min->content))
                min = current;
            current = current->next;
        }

        if (!min)
            return ;

        min->index = i;
        min->processed = 1;
        i++;
    }
}

void sort_medium(t_list **stack_a, t_list *stack_b, int	size)
{
	int chunk_range;
	// int	buffer[size];	
	double n;
	int	i;
	// int j;
	// int k;
	// int top;
	// int bottom;
	
	// top = 0;
	// bottom = 0;
	i = 0;
	// j = 0;
	// k = 0;
	n = sqrt(size);
	chunk_range = 0;

	sort_index(*stack_a, size);
	while (chunk_range < n)
		chunk_range++;
	
	// while (*stack_a)
	// {
	// 	while (i < chunk_range)
	// 	{
	// 		buffer[i] = i;
	// 		i++;
	// 	}
	// 	while (j < i)
	// 	{
	// 		if (buffer[j] < (size / 2))
	// 			top++;
	// 		else
	// 			bottom++;
	// 		j++;
	// 	}
	// 	while (k < i)
	// 	{
	// 		if (top > bottom)
	// 		{
	// 			while ((*stack_a)->index != k)
	// 				ra(stack_a);
	// 		}
	// 		else 
	// 		{
	// 			while ((*stack_a)->index != k)
	// 				rra(stack_a);
	// 		}
	// 		k++;
	// 	}
	// 	pb (stack_a, &stack_b);
	// 	chunk_range = chunk_range * 2;
	// }

	while (*stack_a && i < chunk_range)
	{
		if ((*stack_a)->index < chunk_range)
		{
			pb (stack_a, &stack_b);
			i++;
		}
		else
			ra(stack_a);
		chunk_range *= 2;
	}

	while (stack_b)
	{
		if (stack_b->index == i - 1)
		{
			pa(stack_a, &stack_b);
			i--;
		}
		else 
			rb (&stack_b);
		// printf ("%d\n", stack_b->index);
		// stack_b = stack_b->next;
	}

	// while (*stack_a)
	// {
	// 	printf("%d\n", (*stack_a)->content);
	// 	*stack_a = (*stack_a)->next;
	// }

}
