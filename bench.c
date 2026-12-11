/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:18:09 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/10 10:48:02 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	benchmark(double disorder)
{
	int num;

	disorder = disorder * 100;
	num = (int) disorder;
	printf("[bench] disorder: %d.", num);
	disorder = disorder - num;
	disorder = disorder * 100;
	num = (int) disorder;
	if (num == 0)
		printf("0");
	printf("%d%%", num);
}

int main (void)
{
	benchmark(0.5642);
}
