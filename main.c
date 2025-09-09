/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: klima-do <klima-do@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 21:51:03 by klima-do          #+#    #+#             */
/*   Updated: 2025/09/09 18:09:03 by klima-do         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int main(int argc, char **argv, char **envp)
{
    t_forks forks;

    if (argc < 5)
        return (1);
    forks.fd_infile = open(argv[1], O_RDONLY);
    if (forks.fd_infile < 0)
	{
		perror("open");
		exit(127);
	}
    forks.fd_outfile = open(argv[argc - 1], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    forks.argv = argv;
    forks.envp = envp;
    forks.n_cmds = argc - 3;
	forks.pipes = malloc((forks.n_cmds - 1) * sizeof(int *));
    create_pipes(&forks);
    create_fork(&forks);
    close_pipes_father(&forks);
	free_pipes(&forks);
    return (0);
}
