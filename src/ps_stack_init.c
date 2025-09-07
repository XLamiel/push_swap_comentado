#include "push_swap.h"

/*
** ============================================================================
** ps_stack_init.c
** Funciones para inicializar, cargar y liberar memoria de los stacks.
** ============================================================================
*/

/*
** init_stack(s)
**   - Inicializa un stack vacio.
**   - Establece el top como NULL y el tamaño en 0.
*/
void	init_stack(t_stack *s)
{
	s->top = NULL;  // No hay nodos inicialmente
	s->size = 0;    // Tamaño inicial es cero
}

/*
** load_stack(a, argc, argv)
**   - Carga los valores desde argv en el stack A.
**   - Se asume que argv[1..argc-1] contiene los numeros a ordenar.
**   - Los valores se insertan en el stack con push(), del ultimo al primero
**     para que argv[1] quede en la parte inferior del stack.
*/
void	load_stack(t_stack *a, int argc, char **argv)
{
	int	i;

	i = argc - 1;                  // Empezamos desde el ultimo argumento
	while (i >= 1)                  // Saltamos argv[0] que es el nombre del programa
	{
		push(a, ft_atoi(argv[i])); // Convertimos a entero y agregamos al stack
		i--;
	}
}

/*
** free_stack(s)
**   - Libera la memoria de todos los nodos del stack.
**   - Hace pop() repetidamente hasta que el stack quede vacio.
*/
void	free_stack(t_stack *s)
{
	int	val;

	while (s->top)                 // Mientras haya nodos
		pop(s, &val);              // Eliminamos el top y almacenamos valor temporalmente
}

