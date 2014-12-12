/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mberger <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/11/10 15:14:58 by mberger           #+#    #+#             */
/*   Updated: 2014/12/09 15:52:45 by mberger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include "libft.h"

# include <fcntl.h>

/*
 * ** The buffer size
 * */
# define BUFF_SIZE 1

/*
 * ** Will add [len] first characters of [courant] string to [line],
 * ** and reallocate [line] if necessary.
 * */
void	ft_add_line(char **line, char **bubu, long len);

/*
 * ** Will process the read (@see 'man 3 read') loop, wich will read to the
 * ** buffer [courant] [BUFF_SIZE] characters, and add them to [line].
 * */
void	ft_process_loop(int const *fd, char **line, char **bubu, long *res);

/*
 * ** Will return the next line on the given file descriptor.
 * */
int	get_next_line(int const fd, char ** line);


#endif /* !GET_NEXT_LINE_H */
