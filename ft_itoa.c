/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/12 19:29:14 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/12 20:15:21 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_digits(int n)
{
	size_t	count;

	while (n / 10)
		count++;
	return (count);
}

char	*ft_itoa(int n)
{
	size_t	i;
	size_t	digits;
	char	*str;

	i = 0;
	digits = ft_digits(n);
	if (n < 0)
	{
		str = malloc((digits + 2) * sizeof(char));
		if (!str)
			return (NULL);
		str[0] = '-';
	}
	else
		str = malloc((digits + 1) * sizeof(char));
	while (digits--)
	{
		str[digits] = n % 10 + '0';
		n = n / 10;
	}
	return (digits);
}
