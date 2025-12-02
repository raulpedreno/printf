/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpedreno <rpedreno@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:05:12 by rpedreno          #+#    #+#             */
/*   Updated: 2025/12/02 12:02:00 by rpedreno         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_search_format(va_list ap, char type)
{
	if (type == 'c')
		return (ft_print_char(va_arg(ap, int)));
	else if (type == 's')
		return (ft_print_string(va_arg(ap, char *)));
	else if (type == 'p')
		return (ft_print_pointer(va_arg(ap, void *)));
	else if (type == 'd' || type == 'i')
		return (ft_print_number(va_arg(ap, int)));
	else if (type == 'u')
		return (ft_print_unsigned(va_arg(ap, unsigned int)));
	else if (type == 'x')
		return (ft_print_hex(va_arg(ap, unsigned int), 0));
	else if (type == 'X')
		return (ft_print_hex(va_arg(ap, unsigned int), 1));
	else if (type == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				return (write(1, "(nil)", 5));
			count += ft_search_format(ap, format[i + 1]);
			i += 2;
		}
		else
		{
			count += write(1, &format[i], 1);
			i++;
		}
	}
	va_end(ap);
	return (count);
}
