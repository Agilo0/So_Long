/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42barcel>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 21:27:45 by alounici          #+#    #+#             */
/*   Updated: 2024/04/03 21:27:47 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb >= 10)
		ft_putnbr(nb / 10);
	ft_putchar(nb % 10 + '0');
}

void	printcount(int count)
{
	write(1, "Count: ", 7);
	ft_putnbr(count);
	write(1, "\n", 1);
}

void	printsuccess(int count)
{
	write(1, "Congratulation, you won in ", 27);
	ft_putnbr(count);
	write(1, " moves.\n", 8);
}
