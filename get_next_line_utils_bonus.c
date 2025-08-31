/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 10:36:33 by yel-arib          #+#    #+#             */
/*   Updated: 2025/01/01 10:36:41 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *s)
{
	int	l;

	l = 0;
	while (s[l])
		l++;
	return (l);
}

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	i;

	i = 0;
	dup = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!dup)
		return (NULL);
	while (*s)
		dup[i++] = *s++;
	dup[i] = '\0';
	return (dup);
}

char	*ft_substr(char const *s, unsigned int beg, size_t l)
{
	char	*sub;
	size_t	i;

	i = 0;
	if (!s)
		return (NULL);
	if (beg >= ft_strlen(s))
		return (ft_strdup(""));
	if (beg + l > ft_strlen(s))
		l = ft_strlen(s) - beg;
	sub = (char *)malloc(l + 1);
	if (!sub)
		return (NULL);
	while (s[i] && i < l)
		sub[i++] = s[beg++];
	sub[i] = '\0';
	return (sub);
}

char	*ft_strjoin(char *s1, char *s2)
{
	size_t	i;
	size_t	j;
	char	*z;

	i = 0;
	j = 0;
	if (!s1 || !s2)
		return (ft_strdup(""));
	z = (char *)malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!z)
		return (NULL);
	while (s1[i])
	{
		z[i] = s1[i];
		i++;
	}
	while (s2[j])
		z[i++] = s2[j++];
	z[i] = '\0';
	return (z);
}

char	*ft_strrchr(const char *s, int i)
{
	int	l;

	l = ft_strlen(s);
	while (l >= 0)
	{
		if (s[l] == (unsigned char)i)
			return ((char *)&s[l]);
		l--;
	}
	return (NULL);
}
