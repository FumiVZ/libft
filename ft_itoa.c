/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/12 19:29:14 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/15 14:27:53 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_digits(int n)
{
	size_t	count;

	count = 1;
	if (n < 0)
		count++;
	while (n / 10 != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

static char	*zero_case(char	*str)
{
	str[0] = '0';
	return (str);
}

char	*ft_itoa(int n)
{
	long int	nb;
	size_t		digits;
	char		*str;

	nb = (long int)n;
	digits = ft_digits(nb);
	str = malloc((digits + 1) * sizeof(char));
	if (!str)
		return (NULL);
	str[digits] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb *= -1;
	}
	if (nb == 0)
		return (zero_case(str));
	while (digits > 0 && str[digits - 1] != '-')
	{
		--digits;
		str[digits] = nb % 10 + '0';
		nb = nb / 10;
	}
	return (str);
}
