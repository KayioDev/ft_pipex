/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_forks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 22:50:54 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/09 18:03:51 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	close_forks(int total, int pipes[][2], int fd_file, int fd_output)
{
	int	index;

	index = 0;
	while (index < total - 1)
	{
		close(pipes[index][0]);
		close(pipes[index][1]);
		index++;
	}
	close(fd_file);
	close(fd_output);
}
