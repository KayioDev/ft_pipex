/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_pipes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 22:59:59 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/09 18:00:15 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	free_pipes(t_forks *forks)
{
	int	i;

	i = 0;
	while (i < forks->n_cmds - 1)
	{
		free(forks->pipes[i]);
		i++;
	}
	free(forks->pipes);
}

void	create_pipes(t_forks *forks)
{
	int	i;

	i = 0;
	while (i < forks->n_cmds - 1)
	{
		forks->pipes[i] = malloc(2 * sizeof(int));
		if (pipe(forks->pipes[i]) == -1)
		{
			perror("pipe");
			exit(1);
		}
		i++;
	}
}
