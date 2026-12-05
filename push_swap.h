/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:42:28 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/05 11:51:14 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP
# include <limits.h>
# include <stdbool.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>
#include <stdio.h>

typedef struct s_list
{
	int			content;
	struct s_list	*next;
	struct s_list	*previous;
}					t_list;
long	ft_atoi(const char *nptr);
float disorder_calc (t_list *a);
bool	dup_check(t_list *a);
bool input_checker (const char *ptr, long num);
#endif