/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fdf.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mberger <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/12/03 14:33:05 by mberger           #+#    #+#             */
/*   Updated: 2014/12/11 02:37:29 by mberger          ###   ########.fr       */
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
	float 		x;
	float		y;
}				point;

int		get_int_len(int n);

#endif
