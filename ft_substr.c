/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/07 14:06:10 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/09 14:03:47 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*str;
	unsigned int	i;

	i = 0;
	str = malloc((len - start) * sizeof(char));
	if (!str)
		return (NULL);
	while ((i < len) && s[start])
	{
		str[i] = s[start];
		i++;
		start++;
	}
	return (str);
}
