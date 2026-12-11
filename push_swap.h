/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:42:28 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 20:31:54 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP
# include <limits.h>
# include <stdarg.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_list
{
	int				content;
	int				index;
	int				processed;
	struct s_list	*next;
}					t_list;

long				ft_atoi(const char *nptr);
int					ft_printf(char *str);
float				disorder_calc(t_list *a);
bool				dup_check(t_list *a);
bool				input_checker(const char *ptr, long num);
int					print_err(void);
void				sa(t_list *a);
void				sa(t_list *b);
void				ss(t_list *a, t_list *b);
void					pa(t_list **a, t_list **b);
void				pb(t_list **a, t_list **b);
void				ra(t_list **a);
void				rb(t_list **b);
void				rr(t_list **a, t_list **b);
void				rra(t_list **a);
void				rrb(t_list **b);
void				rrr(t_list **a, t_list **b);
void					sort_simple(t_list **stack_a, t_list *stack_b);
void				sort_index(t_list *stack_a, int size);
void				sort_medium(t_list **stack_a, t_list *stack_b, int size);
#endif