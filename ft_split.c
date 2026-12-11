/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helmrabe <helmrabe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:34:47 by helmrabe          #+#    #+#             */
/*   Updated: 2026/12/11 19:52:41 by helmrabe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int count_numbers(char *str)
{
    int count;
    int i;

    count = 0;
    i = 0;
    while (str[i])
    {
        while (str[i] == ' ')
            i++;
        if (str[i])
        {
            count++;
            while (str[i] && str[i] != ' ')
                i++;
        }
    }
    return (count);
}

char	**dissect(char *str)
{
	char **buffer;
	int	i;
	int len;
	int	save_point;

	i = 0;
	save_point = 0;
	buffer = malloc(sizeof(char *) * (count_numbers(str) + 1));
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		len = 0;
		while (str[i] && str[i++] != ' ')
			len++;
		if (str[i])
		{
			*buffer = malloc (sizeof(char) * (len + 1));
			*buffer = str + (i - len);
			buffer++;
			i++;
			save_point++;
		}	
	}
	buffer = buffer - save_point;
	return (buffer);
}

// char **ft_split(char *str)
// {
// 	int num_count;
// 	char	**args;
	
// 	num_count = count_numbers(str);
// 	args = malloc (sizeof(char) * (num_count + 1));
// 	args = dissect(str);
// 	return (args);
// }

int main (void)
{
	char **str = dissect("   42 1337 21");

	while(*str)
	{
		printf("%s\n", *str);
		str++;	
	}
	return (0);
}