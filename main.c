/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 19:55:06 by sgomez-m          #+#    #+#             */
/*   Updated: 2025/10/16 02:21:05 by sgomez-m         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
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
	printf("argc reciben %d números\n", argc-1);
	//org_stack(argv[]);
	while (argv[i])
	{
		printf("%s - ", argv[i]);
		i++;
	}
	return 0;
}