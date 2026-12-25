/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalkhal <abalkhal@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 13:26:34 by abalkhal          #+#    #+#             */
/*   Updated: 2026/10/03 12:37:47 by abalkhal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *a, int c, size_t n)
{
	unsigned char	*b;

	b = (unsigned char *)a;
	while (n > 0)
	{
		*b = (unsigned char)c;
		b++;
		n--;
	}
	return (a);
}
