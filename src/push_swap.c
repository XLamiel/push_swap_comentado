#include "push_swap.h"

/*
** ============================================================================
** push_swap.c
** Funcion principal del programa Push_Swap
** ============================================================================
*/

int	main(int argc, char **argv)
{
	t_stack	a;  // Stack A principal
	t_stack	b;  // Stack B auxiliar

	if (argc < 2)           // Si no hay argumentos, no hay numeros que ordenar
		return (1);         // Salida con error

	init_stack(&a);         // Inicializa stack A (top = NULL, size = 0)
	init_stack(&b);         // Inicializa stack B (top = NULL, size = 0)

	load_stack(&a, argc, argv);  // Carga los numeros del argv en el stack A

	if (!is_sorted(&a))           // Si el stack A no esta ordenado
		sort_stack(&a, &b);       // Llama a la funcion de ordenamiento

	rotate_min_top(&a);           // Mueve el valor minimo de A a la parte superior

	print_stacks(&a, &b);         // Imprime el estado actual de ambos stacks

	free_stack(&a);                // Libera la memoria de stack A
	free_stack(&b);                // Libera la memoria de stack B

	return (0);                    // Salida exitosa
}

