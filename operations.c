/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 09:53:28 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 21:07:16 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void swap(t_list *node)
{
	int	tmp;

	if (!node || !(node->next))
		return ;
	tmp = node->next->content;
	node->next->content = node->content;
	node->content = tmp;
}

void	sa(t_list *a)
{
	swap(a);
	ft_printf("sa\n");
}

void	sb(t_list *b)
{
	swap(b);
	ft_printf("sb\n");
}

void	ss(t_list *a, t_list *b)
{
	sa(a);
	sb(b);
	ft_printf("ss\n");
}

void	pa(t_list **a, t_list **b)
{
	// static int	count_pa;
	t_list		*first_a;
	t_list		*first_b;

	if (!*b)
		return ;
	first_a = *a;
	first_b = *b;
	*b = first_b->next;
	*a = first_b;
	first_b->next = first_a;
	ft_printf("pa\n");
	// count_pa++;
	// return (count_pa);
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
	ft_printf("pb\n");
}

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
		last = last->next;
	last->next = first;
	ft_printf("ra\n");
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
	ft_printf("rb\n");
}

void	rr(t_list **a, t_list **b)
{
	ra(a);
	rb(b);
	ft_printf("rr\n");
}

void	rra(t_list **a)
{
	t_list	*prev;
	t_list	*last;

	if (!*a || !(*a)->next)
		return ;
	prev = NULL;
	last = *a;
	while (last->next)
	{
		prev = last;
		last->index++;
		last = last->next;
	}
	prev->next = NULL; // before-last becomes tail
	last->next = *a;   // used to be last now is head
	last->index = (*a)->index - 1;
	*a = last; // sets the pointer to the new head
	ft_printf("rra\n");
}

void	rrb(t_list **b)
{
	t_list	*prev;
	t_list	*last;

	prev = NULL;
	last = *b;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *b;
	*b = last;
	ft_printf("rrb\n");
}

void	rrr(t_list **a, t_list **b)
{
	rra(a);
	rrb(b);
	ft_printf("rrr\n");
}
