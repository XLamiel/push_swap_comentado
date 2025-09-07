#include "push_swap.h"

/*
** ============================================================================
** ps_sort_utils.c
** Funciones auxiliares para trabajar con stacks: encontrar minimos y rotar.
** ============================================================================
*/

/*
** find_min_position(a, min_val)
**   - Busca el valor minimo en el stack A.
**   - Devuelve la posicion (0-index) del minimo.
**   - Ademas, almacena el valor minimo en *min_val para reutilizacion.
*/
int	find_min_position(t_stack *a, int *min_val)
{
	t_node	*current;
	int		min_pos;
	int		pos;

	min_pos = 0;           // Posicion actual del minimo
	pos = 0;               // Contador de posicion mientras recorremos
	current = a->top;      // Iniciamos desde el top del stack
	*min_val = INT_MAX;    // Inicializamos el minimo con el valor maximo posible

	while (current)
	{
		if (current->value < *min_val) // Encontramos un nuevo minimo
		{
			*min_val = current->value;
			min_pos = pos;
		}
		current = current->next; // Avanzamos al siguiente nodo
		pos++;
	}
	return (min_pos); // Devolvemos la posicion del minimo
}

/*
** rotate_value_to_top(a, value, pos)
**   - Rota el stack A para colocar el nodo con 'value' en el top.
**   - Decide si usar rotate (ra) o reverse rotate (rra) segun la posicion:
**       si pos <= size/2, rota hacia arriba (ra)
**       si pos > size/2, rota hacia abajo (rra)
*/
void	rotate_value_to_top(t_stack *a, int value, int pos)
{
	if (pos <= a->size / 2)
	{
		while (a->top->value != value) // Repetimos hasta que el valor este arriba
			ra(a);
	}
	else
	{
		while (a->top->value != value) // Rotamos en sentido inverso
			rra(a);
	}
}

/*
** rotate_min_top(a)
**   - Encuentra el valor minimo en el stack A y lo rota al top.
**   - Utiliza find_min_position() y rotate_value_to_top() internamente.
*/
void	rotate_min_top(t_stack *a)
{
	int	min_val;
	int	min_pos;

	min_pos = find_min_position(a, &min_val);       // Encuentra minimo y posicion
	rotate_value_to_top(a, min_val, min_pos);       // Rota el minimo al top
}

