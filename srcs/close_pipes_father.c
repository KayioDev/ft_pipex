/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_pipes_father.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 22:56:24 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/09 16:21:38 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	close_pipes_father(t_forks *forks)
{
	int	k;
	int	j;

	k = 0;
	j = 0;
	while (k < forks->n_cmds - 1)
	{
		close(forks->pipes[k][0]);
		close(forks->pipes[k][1]);
		k++;
	}
	close(forks->fd_infile);
	close(forks->fd_outfile);
	while (j < forks->n_cmds)
	{
		wait(NULL);
		j++;
	}
}

void	close_all_pipes(t_forks *forks)
{
	int	i;

	i = 0;
	while (i < forks->n_cmds - 1)
	{
		close(forks->pipes[i][0]);
		close(forks->pipes[i][1]);
		i++;
	}
}
