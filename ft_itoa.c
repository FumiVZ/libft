/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/12 19:29:14 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/13 10:27:52 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_digits(int n)
{
	size_t	count;

	count = 0;
	while (n)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	size_t	digits;
	char	*str;

	digits = ft_digits(n);
	if (n < 0)
	{
		str = malloc((digits + 2) * sizeof(char));
		if (!str)
			return (NULL);
		str[0] = '-';
		digits--;
	}
	else
		str = malloc((digits + 1) * sizeof(char));
	while (digits > 0)
	{
		str[digits] = n % 10 + '0';
		n = n / 10;
		digits--;
	}
	return (str);
}

#include <stdio.h>
#include <stdlib.h>
int	main(int	argc, char **argv)
{
	argc *= 1;

	printf("%s", ft_itoa(atoi(argv[1])));
}