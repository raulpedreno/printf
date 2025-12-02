/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpedreno <rpedreno@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 15:03:11 by rpedreno          #+#    #+#             */
/*   Updated: 2025/12/02 12:04:21 by rpedreno         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	ft_itohex(unsigned int num, int uppercase)
{
	char	c;
	int		rest;

	c = 'a';
	if (num <= 9)
		return (num + '0');
	else if (num >= 10 && num <= 15)
	{
		rest = num - 10;
		if (uppercase == 1)
			return (c + rest - 32);
		return (c + rest);
	}
	return (0);
}

int	ft_print_hex(unsigned int n, int uppercase)
{
	char	s[9];
	int		i;
	int		count;

	i = 0;
	count = 0;
	if (n == 0)
		return (write(1, "0", 1));
	while (n / 16 > 0)
	{
		s[i] = ft_itohex(n % 16, uppercase);
		n = n / 16;
		i++;
	}
	s[i] = ft_itohex(n, uppercase);
	i++;
	while (i-- > 0)
		count += write(1, &s[i], 1);
	return (count);
}
