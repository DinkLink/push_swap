/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:50:41 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 21:11:19 by helmrabe         ###   ########.fr       */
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
	// int* counter;
	int i;

	index = 0;
	stack_b = NULL;
	float disorder;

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
	disorder = disorder_calc(stack);

	// counter = sort_simple (&stack, stack_b);
	
	// sort_medium(&stack, stack_b, index + 1);

	sort_medium(&stack, stack_b, index + 1);
	// counter = sort_medium (&stack, stack_b, index);
	// printf ("disorder is: %f\n", disorder);
	// index = 0;
	// while (counter[index])
	// {
	// 	printf("sa count : %d", counter[index]);
	// 	index++;
	// }

	// while (stack)
	// {
	// 	printf("%d\n", stack->content);
	// 	stack = stack->next;
	// }

	free_list(head);
}
