/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 19:00:33 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/25 13:50:02 by nappasam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	*ft_range(int min, int max)
{
	int	size;
	int	*arr;
	int	i;

	if (min >= max)
	{
		return (NULL);
	}
	size = max - min;
	i = 0;
	arr = malloc(size * sizeof(int));
	while (i < size)
	{
		arr[i] = min;
		min++;
		i++;
	}
	return (arr);
}

// int main(void)
// {
// 	int min = 22;
// 	int max = 76;
// 	int size = max - min;
//    int *arr = ft_range(min,max);
//   for (int i = 0; i < size; i++)
//   {
// 	printf("%d\n",arr[i]);
//   }
// }