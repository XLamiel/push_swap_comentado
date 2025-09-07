#include "push_swap.h"

/*
** ============================================================================
** ps_sort_three.c
** Funciones para ordenar un stack A de exactamente tres elementos
** ============================================================================
*/

/*
** get_top_three(a, v1, v2, v3)
**   - Extrae los valores de los tres nodos superiores del stack A.
**   - Se utilizan en sort_three() para decidir la secuencia de movimientos.
*/
void	get_top_three(t_stack *a, int *v1, int *v2, int *v3)
{
	*v1 = a->top->value;           // Primer elemento (top)
	*v2 = a->top->next->value;     // Segundo elemento
	*v3 = a->top->next->next->value; // Tercer elemento
}

/*
** sort_three(a)
**   - Ordena un stack de tres elementos en A utilizando la menor cantidad
**     de movimientos posibles.
**   - Compara los valores de los tres nodos y aplica combinaciones de:
**       sa  -> swap de los dos primeros elementos
**       ra  -> rotate (mueve top al final)
**       rra -> reverse rotate (mueve ultimo al top)
**   - Se cubren todas las permutaciones posibles de tres elementos.
*/
void	sort_three(t_stack *a)
{
	int	v1;
	int	v2;
	int	v3;

	get_top_three(a, &v1, &v2, &v3);

	if (v1 > v2 && v2 < v3 && v1 > v3)
		ra(a);       // Caso: 2 3 1 -> rotar el mayor al final
	else if (v1 > v2 && v2 > v3)
	{
		sa(a);       // Caso: 3 2 1 -> swap top dos
		rra(a);      // luego reverse rotate para colocar 1 al top
	}
	else if (v1 < v2 && v2 > v3 && v1 > v3)
		rra(a);      // Caso: 2 3 1 -> mover el ultimo al top
	else if (v1 < v2 && v2 > v3 && v1 < v3)
	{
		sa(a);       // Caso: 1 3 2 -> swap top dos
		ra(a);       // luego rotate para ordenar
	}
	else if (v1 > v2 && v2 < v3)
		sa(a);       // Caso: 2 1 3 -> swap top dos
}

