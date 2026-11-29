/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_len.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thanapakorn <thanapakorn@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 01:02:19 by thanapakorn       #+#    #+#             */
/*   Updated: 2026/11/29 01:04:38 by thanapakorn      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_putstr_len(char *s)
{
    int len;

    if (!s)
        s = "(null)"
    len = 0;
    while (s[len])
        len++;
    return (write(1, s, len));
}