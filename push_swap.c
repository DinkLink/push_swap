/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:50:41 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/05 11:53:17 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*new_node(int content)
{
	t_list	*stack;

	stack = malloc(sizeof(t_list));
	if (!stack)
		return (NULL);
	stack->content = content;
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
	long	num;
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
			stack = new_node(num);
		else
			return (printf("Error\n"));
		if (!stack)
			return (free_list(head), 1);
		if (!head)
			head = stack;
		else
			tail->next = stack;
		tail = stack;
		i++;
	}
	stack = head;
	if (!dup_check(stack))
		return (printf("Error\n"));
	// disorder = disorder_calc(stack);
	while (stack)
	{
		printf("%d\n", stack->content);
		stack = stack->next;
	}
	// printf ("disorder is: %f", disorder);
	free_list(head);
}
