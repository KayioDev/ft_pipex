/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   close_files.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 20:30:21 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/08 21:24:46 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	close_files(int fd1, int fd2, int fd_pipe[2])
{
	close(fd_pipe[0]);
	close(fd_pipe[1]);
	close(fd1);
	close(fd2);
}
