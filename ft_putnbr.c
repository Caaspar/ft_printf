/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:45:56 by cgerner           #+#    #+#             */
/*   Updated: 2024/11/27 16:10:51 by cgerner          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_hexa(unsigned long nb, const char *base, int *num_args)
{
	if (nb > 15)
		ft_putnbr_hexa(nb / 16, base, num_args);
	ft_print_putchar(base[nb % 16], num_args);
}

void	ft_putnbr(int nb, int *num_args)
{
	unsigned int	i;

	if (nb < 0)
	{
		ft_print_putchar('-', num_args);
		i = -nb;
	}
	else
		i = nb;
	if (i > 9)
	{
		ft_putnbr(i / 10, num_args);
		ft_print_putchar(i % 10 + '0', num_args);
	}
	else if (i >= 0 && i <= 9)
	{
		ft_print_putchar(i + '0', num_args);
	}
}

void	ft_putnbr_unsigned(unsigned int nb, int *num_args)
{
	if (nb >= 10)
	{
		ft_putnbr_unsigned(nb / 10, num_args);
	}
	ft_print_putchar(nb % 10 + '0', num_args);
}
