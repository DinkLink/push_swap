/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 09:53:28 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/07 20:43:36 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list *a)
{
	int	tmp;

	if (!a || !(a->next))
		return ;
	tmp = a->next->content;
	a->next->content = a->content;
	a->content = tmp;
	printf("ra\n");
}

void	sb(t_list *b)
{
	int	tmp;

	if (!b || !(b->next))
		return ;
	tmp = b->next->content;
	b->next->content = b->content;
	b->content = tmp;
}

void	ss(t_list *a, t_list *b)
{
	sa(a);
	sb(b);
}

void	pa(t_list **a, t_list **b)
{
	t_list	*first_a;
	t_list	*first_b;

	if (!*b)
		return ;
	first_a = *a;
	first_b = *b;
	*b = first_b->next;
	*a = first_b;
	first_b->next = first_a;
	printf("pa\n");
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

void	ra(t_list **a)
{
	t_list	*first;
	t_list	*last;

	if (!*a)
		return ;
	first = *a;         // here we have copy of the head
	*a = first->next;   // here we have two same nodes in second place
	first->next = NULL; // because it will be tail
	last = *a;
	while (last->next)     // ends at NULL
		{
			last->index--;
			last = last->next;
		}
	last->index--;
			// last valid node which the used-to-be-first will come after it
	last->next = first;    // head becomes last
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
	*a = last;       // sets the pointer to the new head
	printf("rra\n");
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
}

void	rrr(t_list **a, t_list **b)
{
	rra(a);
	rrb(b);
}
