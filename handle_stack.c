/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:10 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/24 16:55:17 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	if (!stack)
		return ;
	free(stack->values);
	free(stack->indexs);
	stack->values = NULL;
	stack->indexs = NULL;
	stack->size = 0;
}

void	init_stack(t_stack *stack, int size)
{
	stack->size = size;
	stack->values = malloc(sizeof(int) * size);
	if (!stack->values)
	{
		print_error_exit();
	}
	stack->indexs = malloc(sizeof(int) * size);
	if (!stack->indexs)
	{
		print_error_exit();
	}
	ft_memset(stack->values, 0, sizeof(int) * size);
	ft_memset(stack->indexs, 0, sizeof(int) * size);
}

void	fill_stack(t_stack *stack, char **argv)
{
	int		i;
	int		j;
	int		k;
	long	value;

	i = 1;
	k = 0;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			while (argv[i][j] == ' ')
				j++;
			if (argv[i][j] == '\0')
				break ;
			value = ft_atol(&argv[i][j]);
			if (value > INT_MAX || value < INT_MIN)
				free_error_exit(stack);
			stack->values[k++] = (int)value;
			while (ft_isdigit(argv[i][j]) || is_sign(argv[i][j]))
				j++;
		}
		i++;
	}
}

void	check_dup(t_stack *stack)
{
	int	num;
	int	index;
	int	sub_index;

	num = 0;
	index = 0;
	while (index < stack->size)
	{
		num = stack->values[index];
		sub_index = index + 1;
		while (sub_index < stack->size)
		{
			if (stack->values[sub_index] == num)
				free_error_exit(stack);
			sub_index++;
		}
		index++;
	}
}

void	check_sorted(t_stack *stack)
{
	int	index;	
	int	flag;

	index = 0;
	flag = 0;
	while (index < stack->size - 1)
	{
		if (stack->values[index] > stack->values[index + 1])
		{
			flag = 1;
			return ;
		}
		index++;
	}
	if (flag == 0)
	{
		free_stack(stack);
		exit(0);
	}
}
