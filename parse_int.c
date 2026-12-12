/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:23:56 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/11 22:24:39 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_int(char *s, int *out)
{
	int		i;
	int		n;
	long	result;

	if (!s || !is_valid_number(s))
		return (0);
	i = 0;
	n = 1;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			n = -n;
		i++;
	}
	result = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		result = result * 10 + (s[i++] - '0');
		if ((result * n) < INT_MIN || (result * n) > INT_MAX)
			return (0);
	}
	*out = (result * n);
	return (1);
}
