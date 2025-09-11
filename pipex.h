/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 16:18:21 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/09 19:02:11 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H
# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>
# include <stdio.h>
# include "libft.h"
# include <sys/wait.h>

typedef struct s_forks {
	int		n_cmds;
	int		**pipes;
	int		fd_infile;
	int		fd_outfile;
	char	**argv;
	char	**envp;
}	t_forks;

char	*get_path(char **envp, char *cmd);
void	create_fork(t_forks *forks);
void	close_all_pipes(t_forks *forks);
void	close_pipes_father(t_forks *forks);
void	create_pipes(t_forks *forks);
void	free_pipes(t_forks *forks);
#endif