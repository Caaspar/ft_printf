/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 17:40:39 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/27 15:49:32 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

void	ft_print_putchar(char c, int *num_args);
int		ft_print_string(char *str, int *num_args);
void	ft_print_p(void *ptr, int *num_args);
void	ft_print_hexax(unsigned int n, int *num_args);
void	ft_print_hexax_maj(unsigned int n, int *num_args);
void	format(char str, va_list args, int *num_args);
int		ft_printf(const char *str, ...);
void	ft_putnbr_hexa(unsigned long nb, const char *base, int *num_args);
void	ft_putnbr(int nb, int *num_args);
void	ft_putnbr_unsigned(unsigned int nb, int *num_args);

#endif