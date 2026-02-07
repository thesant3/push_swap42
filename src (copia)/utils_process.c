#include "../include/push_swap.h"
/*
	verificar los datos a ingresar al stack y luego añadirlos a este:
	1. verificar si son solo datos númericos
	2. verificar si están entre los valores permitidos para un tipo int
	3. verificar si está o no repetido
	4. limpiar el stack, imprimir error y terminar el programa si no se cumple
		lo anterior
	5. ingresar al stack el valor procesado
*/

void	ft_print_error()
{
	ft_putendl_fd("Error", 2);
	exit(1);
}

/*void	ft_check_input(int argc, char *argv[])
{
	long	*nums;
	long	num;
	int	is_num;
	int	i;
	int	j;

	nums = malloc(sizeof(int) * argc);
	i = 0;
	j = 1;
	while (*argv)
	{
		num = ft_atol_strict(*argv, & is_num);
		if (is_num == 1 && (INT_MIN <= num && num <= INT_MAX))
		{
			nums[i] = num;
			//reescribir código para verificar y rellenar el array de números
		}
		else
			ft_print_error();
	}
	free(nums);
}*/
void	ft_check_input(int argc, char *argv[])
{
	long	num;
	int	is_num;
	int	i;
	int	j;

	i = 1;
	j = 2;
	while (argv[i])
	{
		//printf("num = %s\n",argv[i]);
		num = ft_atol_strict(argv[i], &is_num);
		//printf("num = %d\n",is_num);
		if (is_num == 1 && (INT_MIN <= num && num <= INT_MAX))
		{
			if (j == (argc))
			{
				j = ++i + 1;
				continue;
			}
			if(argv[i] == argv[j]) //fallo en la comparación corregir
				ft_print_error();
			printf("i= %s -- j =%s\n",argv[i],argv[j]);
			j++;
		}
		else
			ft_print_error();
	}
}
/*void	ft_check_input(int argc, char *argv[])
{
	long	num;
	int	i;
	int	j;

	i = 1;
	j = 2;
	while (argv[i])
	{
		//printf("num = %s\n",argv[i]);
		num = ft_atol_strict(argv[i], &isn);
		//printf("num = %d\n",is_num);
		if (INT_MIN <= num && num <= INT_MAX)
		{
			if (j == (argc))
			{
				j = ++i + 1;
				continue;
			}
			if(argv[i] == argv[j]) //fallo en la comparación corregir
				ft_print_error();
			printf("i= %s -- j =%s\n",argv[i],argv[j]);
			j++;
		}
		else
			ft_print_error();
	}
}*/

t_cdlist	*ft_cdlist_fill(int argc, char *argv[])
{
	t_cdlist	*stack;
	t_cdlist	*new_node;
	int	num;
	//int	iter;

	//iter = 1;
	ft_check_input(argc, argv);
	num = ft_atoi(*argv);
	//stack = ft_cdlist_new(ft_atoi(*argv));
	stack = ft_cdlist_new(&num);
	while (*argv)
	{
		num = ft_atoi(*argv);
		//new_node = ft_cdlist_new(ft_atoi(*argv));
		new_node = ft_cdlist_new(&num);
		ft_cdlist_add_back(&stack, new_node);
		argv++;
	}
	return (stack);
}

