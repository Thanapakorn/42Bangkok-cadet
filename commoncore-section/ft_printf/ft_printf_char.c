/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_char.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thanapakorn <thanapakorn@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 18:02:35 by thanapakorn       #+#    #+#             */
/*   Updated: 2026/11/19 18:10:52 by thanapakorn      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include    "ft_printf.h"

int ft_printf_char(int c)
{
    unsigned char ch;

    ch = (unsigned char)c;
    return (write(1, &ch, 1));
}