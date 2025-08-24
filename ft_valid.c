/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrecosta <andrecosta@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 06:31:54 by andrecosta        #+#    #+#             */
/*   Updated: 2025/08/24 19:25:19 by andrecosta       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>

// %c
int ft_putchar_printf(int c)
{
    char ch;

    ch = (char)c;
    write(1, &ch, 1);
    return (1);
}

// %s
int ft_putstr_printf(char *c)
{
    int i;

    i = 0;
    if(!c)
    {
        write(1, "(null)", 6);
    }
    while(c[i] != '\0')
    {
        write(1, &c[i], 1);
        i++;
    }
    return i;
}

// %x
int ft_hex_min(unsigned int h)
{
    char *base;
    int count;
    char a;

    count = 0;
    base = "0123456789abcdef";
    if (h == 0)
    {
        write(1, "0", 1);
        return 1;
    }
    if (h >= 16)
	{
		count += ft_hex_min(h / 16);
	}
    a = base[h % 16];
    write(1, &a, 1);
    count++;
    return (count);
}

// %u
int ft_usigned_decimal(unsigned int n)
{
    int count;
    char result;

    count = 0;
    if (n >= 10)
    {
        count += ft_usigned_decimal(n / 10); 
    }
    result = (n % 10) + '0';
    write(1, &result, 1);
    count++;
    return (count);
}

// %d
int ft_decimal_bdez(int n)
{
    int count;
    char result;

    count = 0;
    if(n == -2147483648)
    {
        write(1, "-2147483648", 12);
        return (11);
    }
    if (n < 0)
    {
        n = -n;
        count++;
        write(1, "-", 1);
    }
    if (n >= 10)
    {
        count += ft_decimal_bdez(n / 10); 
    }
    result = (n % 10) + '0';
    write(1, &result, 1);
    count++;
    return (count);
}



int main()
{
ft_usigned_decimal(12);
}