/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrecosta <andrecosta@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 05:55:13 by andrecosta        #+#    #+#             */
/*   Updated: 2025/10/04 13:08:12 by andrecosta       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdarg.h>
#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>

int ft_printf(const char *, ...);


int soma(int quant, ...)
{
    va_list argumentos;
    va_start (argumentos, quant);
    int total = 0;

    for(int i = 0; i < quant; i++)
    {
        total += va_arg(argumentos, int);
    }
    va_end(argumentos);
    return total;
}

int main()
{
    printf("%d", soma(3, 4, 10, 5));
}