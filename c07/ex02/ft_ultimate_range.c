/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 17:33:14 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/25 13:50:22 by nappasam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	i = 0;
	*range = malloc(size * sizeof(int));
	if (*range == 0)
		return (-1);
	while (i < size)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (size);
}

// int main(void)
// {
// 	int min = 15;
// 	int max = 75;
// 	int size = max - min;
// 	int *arr;
//    	int range = ft_ultimate_range(&arr,min,max);
// 	for (int i = 0; i < size; i++)
// 	{
// 		printf("%d\n",arr[i]);
// 	}
// 	printf("%d",range);
// }