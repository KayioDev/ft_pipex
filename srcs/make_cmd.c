/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_cmd.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 20:09:08 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/08 21:24:26 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	make_cmd(char *argv, int fd_file, int fd_pipe[2], char **envp)
{
	char	**args;
	char	*path;

	dup2(fd_file, STDIN_FILENO);
	dup2(fd_pipe[1], STDOUT_FILENO);
	close(fd_file);
	close(fd_pipe[0]);
	close(fd_pipe[1]);
	args = ft_split(argv, ' ');
	path = get_path(envp, args[0]);
	if (!path)
	{
		perror("command not found");
		exit(127);
	}
	execve(path, args, envp);
	perror("execve");
	exit(1);
}

void	make_cmd2(char *argv, int outfile, int fd_pipe[2], char **envp)
{
	char	**args;
	char	*path;

	dup2(fd_pipe[0], STDIN_FILENO);
	dup2(outfile, STDOUT_FILENO);
	close(fd_pipe[0]);
	close(fd_pipe[1]);
	close(outfile);
	args = ft_split(argv, ' ');
	path = get_path(envp, args[0]);
	if (!path)
	{
		perror("command not found:");
		exit(127);
	}
	execve(path, args, envp);
	perror("execve");
	exit(1);
}
