/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fdf.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mberger <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/12/03 14:33:05 by mberger           #+#    #+#             */
/*   Updated: 2014/12/12 17:24:08 by mberger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FDF_H
# define FDF_H
typedef struct	s_env
{
	void 		*mlx;
	void		*win;
}				t_env;

typedef struct	s_point
{
	double 		x;
	double		y;
}				point;

int		get_int_len(int n);

#endif
