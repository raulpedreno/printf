/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpedreno <rpedreno@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 15:03:18 by rpedreno          #+#    #+#             */
/*   Updated: 2025/12/02 12:14:08 by rpedreno         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex_long(unsigned long long n, int uppercase)
{
	char	s[17];
	int		i;
	int		count;

	i = 0;
	count = 0;
	if (n == 0)
		return (write(1, "0", 1));
	while (n > 0)
	{
		s[i++] = ft_itohex(n % 16, uppercase);
		n /= 16;
	}
	while (--i >= 0)
		count += write(1, &s[i], 1);
	return (count);
}

int	ft_print_pointer(void *p)
{
	int	count;

	count = 0;
	if (p == NULL)
		return (write(1, "(nil)", 5));
	count += write(1, "0x", 2);
	count += ft_print_hex_long((unsigned long) p, 0);
	return (count);
}
/*
#include <stdio.h>
int main(void)
{
    char *s;
    char *s2 = "hola";
    printf("%p\n",s);
    ft_print_pointer(s);

    printf("\n%p\n",s2);
    ft_print_pointer(s2);
}*/
