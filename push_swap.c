/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:50:41 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/06 22:55:34 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*new_node(int content, int index)
{
	t_list	*stack;

	stack = malloc(sizeof(t_list));
	if (!stack)
		return (NULL);
	stack->content = content;
	stack->index = index;
	stack->next = NULL;
	return (stack);
}

static void	free_list(t_list *head)
{
	t_list	*tmp;

	while (head)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
}

int	main(int argc, char *argv[])
{
	t_list	*head;
	t_list	*tail;
	t_list	*stack;
	t_list	*stack_b;
	int		index;
	long	num;
	index = 0;
	stack_b = NULL;
	// float disorder;
	int		i;

	if (argc <= 1)
		return (0);
	head = NULL;
	tail = NULL;
	i = 1;
	while (i < argc)
	{
		num = ft_atoi(argv[i]);
		if (input_checker(argv[i], num))
			stack = new_node(num, index);
		else
			return (print_err ());
		if (!stack)
			return (free_list(head), 1);
		if (!head)
			head = stack;
		else
			tail->next = stack;
		tail = stack;
		index++;
		i++;
	}
	stack = head;
	if (!dup_check(stack))
		return (print_err ());
	// disorder = disorder_calc(stack);

	sort_simple (stack);
	// ra(&stack);
	// ra(&stack);
	// ra(&stack);
	// ra(&stack->next);

	while (stack)
	{
		// pb(&stack, &stack_b);
		printf("%d %d\n", stack->content, stack->index);
		stack = stack->next;
	}
	// printf ("disord er is: %f", disorder);
	free_list(head);
}
