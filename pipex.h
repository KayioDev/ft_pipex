/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 16:18:21 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/08 21:23:24 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
#define PIPEX_H
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
#include "libft.h"
#include <sys/wait.h>

char	*get_path(char **envp, char *cmd);
void	make_cmd(char *argv,int fd_file, int fd_pipe[2], char **envp);
void	close_files(int fd1, int fd2, int fd_pipe[2]);
void	make_cmd2(char *argv,int outfile, int fd_pipe[2], char **envp);

#endif