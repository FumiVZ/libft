/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/09 08:01:27 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/23 13:31:58 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long int	ft_strtol(const char *str)
{
	int			signe;
	size_t		i;
	long int	value;

	i = 0;
	value = 0;
	signe = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			signe = -1;
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (value != ((value * 10) + str[i] - '0') / 10)
		{
			if (signe == -1)
				return (0);
			return (-1);
		}
		value = value * 10 + str[i] - '0';
		i++;
	}
	return (value * signe);
}

int	ft_atoi(const char *nptr)
{
	return ((int)ft_strtol(nptr));
}
