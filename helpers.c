/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:22 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/17 20:53:25 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_error_exit(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	free_error_exit(t_stack *stack)
{
	free_stack(stack);
	print_error_exit();
}

int	count_numbers(int argc, char **argv)
{
	int	row;
	int	col;
	int	counter;

	row = 1;
	counter = 0;
	while (row < argc)
	{
		col = 0;
		while (argv[row][col])
		{
			while (argv[row][col] && argv[row][col] == ' ')
				col++;
			if (argv[row][col] == '\0')
				break ;
			if (argv[row][col] == '+' || argv[row][col] == '-')
				col++;
			while (argv[row][col] && ft_isdigit(argv[row][col]))
				col++;
			counter++;
		}
		row++;
	}
	return (counter);
}

long	ft_atol(const char *str)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result * sign);
}

void	get_indexes(t_stack *a)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	while (i < a->size)
	{
		count = 0;
		j = 0;
		while (j < a->size)
		{
			if (a->values[j] < a->values[i])
				count++;
			j++;
		}
		a->indexs[i] = count;
		i++;
	}
}
