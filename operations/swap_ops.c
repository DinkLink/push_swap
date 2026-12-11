/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:16:33 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/09 16:38:54 by helmrabe         ###   ########.fr       */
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
	swap (a);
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
