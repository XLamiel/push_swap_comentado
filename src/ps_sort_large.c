#include "push_swap.h"

/*
** ============================================================================
** ps_sort_large.c
** Funciones para ordenar stacks grandes usando la estrategia de mover
** elementos a un stack auxiliar (B) y luego regresarlos al stack principal (A)
** minimizando el numero total de movimientos.
**
** move_all_but_three(a, b)
**   - Mueve todos los elementos de A a B, dejando solo 3 en A.
**   - Los 3 restantes se ordenan con sort_three(), que es mas eficiente para 3 elementos.
**
** find_best_move(a, b)
**   - Evalua cada elemento en B y calcula el "costo" de moverlo a su posicion correcta en A.
**   - Devuelve la estructura t_cost con los movimientos necesarios en A y B y el costo total.
**
** move_back_to_a(a, b)
**   - Mientras haya elementos en B, selecciona el movimiento optimo usando find_best_move().
**   - Ejecuta los movimientos calculados para colocar el elemento en su posicion correcta en A.
**   - Luego hace pa() para pasar el elemento de B a A.
**
** sort_large_stack(a, b)
**   - Funcion principal para stacks grandes.
**   - Primero mueve todos menos tres elementos a B, luego los regresa ordenadamente a A.
**
** sort_stack(a, b)
**   - Funcion general de ordenamiento.
**   - Si A tiene 3 o menos elementos, usa sort_three().
**   - Si tiene mas de 3, usa sort_large_stack().
** ============================================================================
*/

// Mueve todos los elementos menos tres a B, dejando los 3 en A
void	move_all_but_three(t_stack *a, t_stack *b)
{
	while (a->size > 3)
		pb(a, b);       // Push del stack A al B
	sort_three(a);      // Ordena los 3 elementos restantes en A
}

// Encuentra el movimiento optimo para un elemento de B
t_cost	find_best_move(t_stack *a, t_stack *b)
{
	int		pos_b;       // Posicion actual en B
	t_node	*cur;        // Nodo actual en B
	t_cost	best;        // Mejor movimiento encontrado
	t_cost	cur_cost;    // Costo del nodo actual

	pos_b = 0;
	cur = b->top;
	best.cost = INT_MAX;  // Inicializamos con valor muy alto
	while (cur)
	{
		cur_cost = evaluate_move(a, b, cur->value, pos_b); // Calcula costo para este nodo
		if (cur_cost.cost < best.cost)                     // Si es mejor, actualizamos
			best = cur_cost;
		cur = cur->next;
		pos_b++;
	}
	return (best);
}

// Mueve todos los elementos de B de vuelta a A en orden optimo
void	move_back_to_a(t_stack *a, t_stack *b)
{
	t_cost	best;

	while (b->size > 0)
	{
		best = find_best_move(a, b);                     // Encuentra el mejor movimiento
		execute_moves(a, b, best.a_moves, best.b_moves); // Ejecuta los movimientos calculados
		pa(a, b);                                        // Mueve el elemento de B a A
	}
}

// Funcion principal para ordenar un stack grande
void	sort_large_stack(t_stack *a, t_stack *b)
{
	move_all_but_three(a, b);  // Paso 1: dejar solo 3 en A
	move_back_to_a(a, b);      // Paso 2: traer los elementos de B de vuelta a A
}

// Funcion general que decide como ordenar un stack segun su tamaño
void	sort_stack(t_stack *a, t_stack *b)
{
	if (a->size <= 3)
		sort_three(a);          // Ordena stacks pequeños
	else
		sort_large_stack(a, b); // Ordena stacks grandes
}

