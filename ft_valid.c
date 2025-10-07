/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrecosta <andrecosta@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 06:31:54 by andrecosta        #+#    #+#             */
/*   Updated: 2025/10/04 13:00:25 by andrecosta       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>

// %c: 1 caractere
int ft_putchar(int c)
{
    char ch;

    ch = (char)c;
    write(1, &ch, 1);
    return (1);
}

// %s: string
int ft_putstr(char *c)
{
    int i;

    i = 0;
    if(!c)
    {
        write(1, "(null)", 6);
		i = 6;
		return i;
    }
    while(c[i] != '\0')
    {
        write(1, &c[i], 1);
        i++;
    }
    return i;
}

// %d decimal base 10
int ft_decimal_bdez(int n)
{
    int count;
    char result;

    count = 0;
    if(n == -2147483648)
    {
        write(1, "-2147483648", 11);
        count = 11;
        return (count);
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

// i: inteiro base 10
int ft_int_bdez(int n)
{
    return(ft_decimal_bdez(n));
}

// %u: base 10 - sem sinal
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

// %x e %X num base 16
int ft_hex(unsigned int n, char format)
{
    char *base;
    int count;
    
	count = 0;
	if (format == 'x')
	{
		base = "0123456789abcdef";
	}
	else
	{
		base = "0123456789ABCDEF";
	}
	if (n >= 16)
	{
		count += ft_hex(n / 16, format);
	}
	count += ft_putchar(base[n % 16]);
	return (count);
	

}

// %p - endereço dos pont com prefixo 0x
int ft_hex_long(unsigned long n)
{
	int count;
	char *base;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		count += ft_hex_long(n / 16);
	}
	count += ft_putchar(base[n % 16]);
	return(count);
}

int ft_putptr(void *ptr)
{
	int count;

	count = 0;
	if (!ptr)
	{
		return (ft_putstr("(nill)"));;
	}
	count += ft_putstr("0x");
	count += ft_hex_long((unsigned long)ptr);
	return (count);
}

int main()
{
	ft_putptr("32");
}