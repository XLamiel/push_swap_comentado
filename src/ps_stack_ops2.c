#include "push_swap.h"

/*
** ============================================================================
** ps_stack_ops2.c
** Funciones auxiliares para obtener informacion del stack.
** ============================================================================
*/

/*
** get_min_max(stack, min, max)
**   - Recorre el stack para encontrar el valor minimo y maximo.
**   - Almacena el minimo en *min y el maximo en *max.
*/
void	get_min_max(t_stack *stack, int *min, int *max)
{
	t_node	*current;

	*min = INT_MAX;                // Inicializamos min al valor maximo posible
	*max = INT_MIN;                // Inicializamos max al valor minimo posible
	current = stack->top;          // Empezamos desde el top del stack
	while (current)
	{
		if (current->value < *min) // Si encontramos un valor menor
			*min = current->value; // Actualizamos min
		if (current->value > *max) // Si encontramos un valor mayor
			*max = current->value; // Actualizamos max
		current = current->next;   // Avanzamos al siguiente nodo
	}
}

/*
** is_sorted(a)
**   - Verifica si el stack esta ordenado de menor a mayor.
**   - Devuelve 1 si esta ordenado, 0 si no.
*/
int	is_sorted(t_stack *a)
{
	t_node	*cur;

	if (a->size <= 1)             // Un stack con 0 o 1 elementos siempre esta ordenado
		return (1);
	cur = a->top;                  // Comenzamos desde el top del stack
	while (cur && cur->next)
	{
		if (cur->value > cur->next->value) // Si encontramos un valor mayor seguido de uno menor
			return (0);                    // No esta ordenado
		cur = cur->next;                   // Avanzamos al siguiente nodo
	}
	return (1);                    // Si llegamos al final sin problemas, esta ordenado
}

