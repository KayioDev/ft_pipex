/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_forks.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 22:39:48 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/09 18:13:20 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static void	handle_first_child(int fd_file, int pipe_fd[2])
{
	dup2(fd_file, STDIN_FILENO);
	dup2(pipe_fd[1], STDOUT_FILENO);
}

static void	handle_last_child(int fd_outfile, int pipe_fd[2])
{
	dup2(pipe_fd[0], STDIN_FILENO);
	dup2(fd_outfile, STDOUT_FILENO);
}

static void	handle_middle_child(int prev_pipe[2], int next_pipe[2])
{
	dup2(prev_pipe[0], STDIN_FILENO);
	dup2(next_pipe[1], STDOUT_FILENO);
}

static void	exec_command(char *cmd, char **envp)
{
	char	**args;
	char	*path;

	args = ft_split(cmd, ' ');
	if (!args || !args[0])
	{
		perror("Não foi passado nenhum argumento");
		exit(127);
	}
	path = get_path(envp, args[0]);
	if (!path)
	{
		perror("Pasta não encontrada");
		exit(127);
	}
	execve(path, args, envp);
	perror("execve");
	exit(1);
}

void	create_fork(t_forks *forks)
{
	int		position;
	pid_t	pid;

	position = 0;
	while (position < forks->n_cmds)
	{
		pid = fork();
		if (pid == 0)
		{
			if (position == 0)
				handle_first_child(forks->fd_infile, forks->pipes[0]);
			else if (position == forks->n_cmds - 1)
				handle_last_child(forks->fd_outfile,
					forks->pipes[position - 1]);
			else
				handle_middle_child(forks->pipes[position - 1],
					forks->pipes[position]);
			close_all_pipes(forks);
			exec_command(forks->argv[position + 2], forks->envp);
		}
		position++;
	}
}
