/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpedreno <rpedreno@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 15:03:14 by rpedreno          #+#    #+#             */
/*   Updated: 2025/12/01 17:47:49 by rpedreno         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_number(int n)
{
	long	nb;
	char	s[12];
	int		i;
	int		count;

	nb = n;
	i = 0;
	count = 0;
	if (nb == 0)
		return (write(1, "0", 1));
	if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = -nb;
	}
	while (nb > 0)
	{
		s[i++] = (nb % 10) + '0';
		nb /= 10;
	}
	while (--i >= 0)
		count += write(1, &s[i], 1);
	return (count);
}
/*
#include <stdio.h>
int main(void)
{
    int n =-454821;
    int i = ft_print_number(n);
    printf("\n%i", i);
}*/