/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 16:17:46 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/08 21:07:38 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	main(int argc, char **argv, char **envp)
{
	int		fd_file;
	int		fd_output;
	int		fd_pipe[2];
	pid_t	pid1;
	pid_t	pid2;

	fd_file = open(argv[1], O_RDONLY);
	fd_output = open(argv[4], O_WRONLY | O_CREAT | O_TRUNC, 0644);
	(void)argc;
	if (fd_file == -1)
	{
		perror ("File not found :(");
		return (1);
	}
	pipe(fd_pipe);
	pid1 = fork();
	if (pid1 == 0)
		make_cmd(argv[2], fd_file, fd_pipe, envp);
	pid2 = fork();
	if (pid2 == 0)
		make_cmd2(argv[3], fd_output, fd_pipe, envp);
	close_files(fd_file, fd_output, fd_pipe);
	waitpid(pid1, NULL, 0);
	waitpid(pid2, NULL, 0);
	return (0);
}
