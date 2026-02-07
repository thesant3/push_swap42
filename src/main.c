/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 19:55:06 by sgomez-m          #+#    #+#             */
/*   Updated: 2026/01/02 04:20:31 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <limits.h>
#include "../include/push_swap.h"
#include "../libs/libft/inc/libft.h"
/*
Pasos de desarrollo:
	1.funciones para la creación y manipulación del stack
		.crear nodo
	2.conversión y verificación de los datos recibidos - solo enteros
	3.asiganción de datos al stack
	4.organización algoritmica


	idea para iniciar el desarrollo de push_swap:
	probar si es posible pasar todo *argv[] cómo un argumento a la función push_swap y dentro
	de esta realizar el parseo 
*/

int main( int argc, char *argv[])
{
	int i = 1;
	long a;
	int b;
	t_cdlist *current;
	t_cdlist *stack;

	printf("argc reciben %d números\n", argc-1);
	//org_stack(argv[]);
	while (argv[i])
	{
		a = ft_atol_strict(argv[i], &b);
		printf("-- %d --  ",b);
		(b) ? printf("El atributo %d son solo dígitos : %ld\n",i, a)
		: printf("El atributo %d no son solo dígitos : %ld\n",i, a);
		
		i++;
	}
	printf ("\n\n");
	//Modificar ft_cdlist_fill y check_input para que reciban como parametro el argc del main
	stack = ft_cdlist_fill(argc, argv);
	current = stack;
	if (!current)
		return (0);
	printf("content: %d \n -----------------------\n",*(int *)stack->content);
	while (current)
	{	
		printf("content: %d \n",*(int *)current->content);
		current = current->next;
		if (current == stack)
			break;
	}
	ft_cdtlist_clear(&stack);
	ft_cdtlist_clear(&current);
	return (0);
}
