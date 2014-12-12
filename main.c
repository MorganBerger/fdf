/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mberger <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/12/03 07:40:34 by mberger           #+#    #+#             */
/*   Updated: 2014/12/12 18:00:07 by mberger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <mlx.h>
#include <fcntl.h>
#include "libft.h"
#include <stdlib.h>
#include <unistd.h>
#include "get_next_line.h"
#include "fdf.h"

#include <stdio.h>

#define CTE1 0.9
#define CTE2 0.9
#define ii 0.225
#define ZOOM 20
#define XD 1000;
#define YD 250;

int		key_hook(int keycode, t_env *e)
{
	e = e;
	if (keycode == 65307)
		exit (0);
	return (0);
}

void	put_line(point a, point b, t_env e)
{
	double	i;
	double	coef;
	int		color;

	color = 0xffffff;
	coef = (b.y - a.y) / (b.x - a.x) * ii;
	i = ii;
	if (a.x < b.x)
	{
		while (a.x < b.x)
		{
			mlx_pixel_put(e.mlx, e.win, a.x, a.y, color);
			a.x += i;
			a.y += coef;
		}
	}
	else if (a.x > b.x)
	{
		while (a.x > b.x)
		{
			mlx_pixel_put(e.mlx, e.win, a.x, a.y, color);
			a.x += -i;
			a.y += -coef;
		}
	}
	else if	(a.y > b.y)
	{
		while (a.y > b.y)
		{
			mlx_pixel_put(e.mlx, e.win, a.x, a.y, color);
			a.x += i;
			a.y += coef;
		}
	}
	else if	(a.y > b.y)
	{
		while (a.y > b.y)
		{
			mlx_pixel_put(e.mlx, e.win, a.x, a.y, color);
			a.x += -i;
			a.y += -coef;
		}
	}
	mlx_pixel_put(e.mlx, e.win, b.x, b.y, color);
}

void	draw_map(int **tab, int j)
{
	int		y;
	int		x;
	t_env	e;
	point	a;
	point	b;

	y = 0;
	e.mlx = mlx_init();
	e.win = mlx_new_window(e.mlx, 2000, 1000, "FDF");
	while (tab[y])
	{
		x = 0;
		while (tab[y])
		{
			a.x = ((CTE1 * (x)) - (CTE2 * (y))) * ZOOM + XD;
			a.y = ((tab[y][x])*(-1)) + ((CTE1 / 2) * (x)) +
				((CTE2 / 2) * (y)) * ZOOM + YD;
			if (x >= j)
			{
				if (tab[y + 1])
				{
					b.x = ((CTE1 * (x)) - (CTE2 * (y + 1))) * ZOOM + XD;
					b.y = (tab[y + 1][x])*(-1) + ((CTE1 / 2) * (x)) +
						((CTE2 / 2) * (y + 1)) * ZOOM + YD;
					put_line(a, b, e);
				}
				break ; 
			}
			b.x = ((CTE1 * (x + 1)) - (CTE2 * (y))) * ZOOM + XD;
			b.y = ((tab[y][x + 1])*(-1)) + ((CTE1 / 2) * (x + 1)) +
				((CTE2 / 2) * (y)) * ZOOM + YD;
			put_line(a, b, e);
			if (tab[y + 1])
			{
				b.x = ((CTE1 * (x)) - (CTE2 * (y + 1))) * ZOOM + XD;
				b.y = ((tab[y + 1][x])*(-1)) + ((CTE1 / 2) * (x)) +
					((CTE2 / 2) * (y + 1)) * ZOOM + YD;
				put_line(a, b, e);
			}
			x++;
		}
		y++;
	}
	mlx_loop(e.mlx);
}

int		main(int ac, char **av)
{
	int		fd;
	char	*line;
	int		**tab;
	int		i;
	int		y;

	line = NULL;
	i = 0;
	if (ac == 2)
	{
		if ((fd = open(av[1], O_RDONLY)) > 0)
			while (get_next_line(fd, &line) > 0)
				i++;
		tab = (int**)malloc(sizeof(int*) * (i + 1));
		if (close(fd) != 0)
			return (0);
		i = 0;
		if ((fd = open(av[1], O_RDONLY)) > 0)
			while (get_next_line(fd, &line) > 0)
				tab[i++] = ft_nbsplit(line, ' ', &y);
		tab[i] = NULL;
		if (close(fd) != 0)
			return (0);
		draw_map(tab, y);
	}
	return (0);
}
