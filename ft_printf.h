/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpedreno <rpedreno@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 15:03:30 by rpedreno          #+#    #+#             */
/*   Updated: 2025/12/02 12:25:46 by rpedreno         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_print_char(int c);
int		ft_print_string(char *str);
int		ft_print_pointer(void *p);
int		ft_print_number(int i);
int		ft_print_unsigned(unsigned int n);
int		ft_print_hex(unsigned int num, int uppercase);
char	ft_itohex(unsigned int num, int uppercase);

#endif
