/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/10 17:58:46 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/12 19:28:19 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_countwords(char *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c && s[i])
			i++;
		if (s[i] && s[i] != c)
			count++;
		while (s[i] != c && s[i])
			i++;
	}
	return (count);
}

char	*ft_createword(char	*s, char c)
{
	size_t	i;
	size_t	j;
	char	*str;

	i = 0;
	j = 0;
	while (s[i] != c && s[i])
		i++;
	str = malloc((i + 1) * sizeof(char));
	if (!str)
		return (str);

	while (j < i)
	{
		str[j] = s[j];
		j++;
	}
	str[i] = '\0';
	return (str);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	words;
	size_t	j;
	char	**str;

	i = 0;
	j = -1;
	words = ft_countwords((char *)s, c);
	str = malloc(sizeof(char *) * (words + 1));
	while (j < words)
	{
		while (s[i] == c && s[i])
			i++;
		if (s[i] && s[i] != c)
			str[++j] = ft_createword((char *)&s[i], c);
		while (s[i] != c && s[i])
			i++;
	}
	str[j] = NULL;
	return (str);
}

