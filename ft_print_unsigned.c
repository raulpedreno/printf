/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpedreno <rpedreno@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 15:03:24 by rpedreno          #+#    #+#             */
/*   Updated: 2025/12/02 12:02:14 by rpedreno         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int n)
{
	int		count;
	int		i;
	char	s[10];

	count = 0;
	i = 0;
	if (n == 0)
		return ((write(1, "0", 1)));
	while (n != 0)
	{
		s[i] = ((n % 10) + '0');
		n = n / 10;
		i++;
	}
	i--;
	while (i >= 0)
	{
		count += write(1, &s[i], 1);
		i--;
	}
	return (count);
}
/* 
int main(void)
{
    unsigned int num = 34;

    ft_print_unsigned(num);
    
}
    */
