/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:31:55 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 12:17:30 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_disorder(double d)
{
	int	whole;

	whole = (d * 10000);
	put_str("[bench] disorder: ");
	put_nbr(whole / 100);
	put_str(".");
	if (whole % 100 < 10)
		put_str("0");
	put_nbr(whole % 100);
	put_str("%\n");
}
