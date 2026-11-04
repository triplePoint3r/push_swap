/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_arguments.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:03 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/24 16:53:45 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}

int	is_sign(char c)
{
	return (ft_isdigit(c) || c == '+' || c == '-');
}

static void	check_is_valid_arg(int argc, char **argv)
{
	int	row;
	int	col;

	row = 1;
	while (row < argc)
	{
		col = 0;
		while (argv[row][col] == '\0' || is_space(argv[row][col]))
		{
			if (argv[row][col] == '\0')
				print_error_exit();
			col++;
		}
		while (argv[row][col])
		{
			if ((!ft_isdigit(argv[row][col]) && argv[row][col] != ' '
			&& argv[row][col] != '+' && argv[row][col] != '-')
			|| ((argv[row][col] == '+' || argv[row][col] == '-')
			&& (!ft_isdigit(argv[row][col + 1])
			|| (col > 0 && ft_isdigit(argv[row][col - 1])))))
				print_error_exit();
			col++;
		}
		row++;
	}
}

void	args_processing(int argc, char **argv)
{
	if (argv[1][0] == '\0')
		print_error_exit();
	check_is_valid_arg(argc, argv);
}
