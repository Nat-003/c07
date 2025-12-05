/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 15:09:28 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/25 13:49:28 by nappasam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

char	*ft_strdup(char *src)
{
	char	*dest;
	int		i;
	int		len;

	i = 0;
	len = ft_strlen(src);
	dest = malloc(len + 1 * sizeof(char));
	while (src[i])
	{
		ft_strncpy(dest, src, len);
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

// int main(void)
// {
// 	char source[] = "GeeksForGeeks";
// 	char *test = ft_strdup(source);
// 	printf("ce que contient dest%s\n",test);
// 	printf("ce que continent de src %s",source);
// }