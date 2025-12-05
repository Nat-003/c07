/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 15:25:30 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/25 15:54:32 by nappasam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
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

char	*ft_strcat(char *s1, char *s2)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s1[i])
	{
		i++;
	}
	while (s2[j])
	{
		s1[i] = s2[j];
		j++;
		i++;
	}
	return (s1);
}

int	total_strs_len(char **str, int n, char *sep)
{
	int	i;
	int	size;
	int	sep_len;

	i = 0;
	sep_len = ft_strlen(sep);
	while (i < n)
	{
		size += ft_strlen(str[i]);
		if (i < n - 1)
		{
			size += sep_len;
		}
		i++;
	}
	return (size);
}

char	*ft_strjoin( char **strs, int size, char *sep)
{
	char	*new_str;
	int		i;
	int		total_len;

	i = 0;
	total_len = total_strs_len(strs, size, sep);
	new_str = malloc(sizeof(char) * total_len);
	if (!new_str)
		return (0);
	*new_str = 0;
	while (i < size)
	{
		ft_strcat(new_str, strs[i]);
		if (i < size - 1)
			ft_strcat(new_str, sep);
		i++;
	}
	return (new_str);
}

int main(void)
{
	int size = 3;
	char *strs[] = {"hello","kk","mange"};
	char *sep = "323";
	printf("%s",ft_strjoin(strs,size,sep));
}