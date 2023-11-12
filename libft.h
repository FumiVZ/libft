/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vzuccare <vzuccare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/09 14:25:31 by vzuccare          #+#    #+#             */
/*   Updated: 2023/11/10 19:47:59 by vzuccare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>

int				ft_atoi(const char *str);
void			ft_bzero(void *s, size_t n);
void			*ft_calloc(size_t nmemb, size_t size);
size_t			ft_isdigit(int c);
size_t			ft_isalnum(int c);
size_t			ft_isalpha(int c);
size_t			ft_isascii(int c);
size_t			ft_isprint(int c);
void			*ft_memchr( const void *s, int c, size_t n );
int				ft_memcmp( const void *s1, const void *s2, size_t n );
void			*ft_memcpy(void *dest, const void *src, size_t n);
void			*ft_memmove(void *dest, const void *src, size_t n);
void			*ft_memset(void *s, int c, size_t n);
char			*ft_strchr( const char *string, int searchedChar );
char			*ft_strdup(const char *s);
char			*ft_strjoin(char const *s1, char const *s2);
int				ft_strncmp( const char *s1, const char *s2, size_t n );
char			*ft_strnstr(const char *s1, const char *s2, size_t	len );
char			*ft_strrchr( const char *string, int searchedChar );
char			*ft_substr(char const *s, unsigned int start, size_t len);
int				ft_tolower(int character);
int				ft_toupper( int character );
size_t			ft_strlen(const char *s);
char			*ft_strtrim(char const *s1, char const *set);
unsigned int	ft_strlcat(char *dest, char *src, unsigned int size);
unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size);
char			**ft_split(char const *s, char c);
