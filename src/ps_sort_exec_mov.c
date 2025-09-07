#include "push_swap.h"

/*
** ============================================================================
** ps_sort_exec_mov.c
** Funciones para ejecutar los movimientos calculados segun el costo.
** Se usan para mover elementos entre stacks de forma optima.
**
** execute_double_moves(a, b, cost_a, cost_b)
**   - Ejecuta movimientos simultaneos en ambos stacks.
**   - Si ambos costos son positivos, se hacen rotaciones (ra y rb) simultaneas con rr.
**   - Si ambos costos son negativos, se hacen rotaciones inversas (rra y rrb) simultaneas con rrr.
**   - Reduce la cantidad de movimientos individuales cuando ambos stacks requieren rotaciones similares.
**
** execute_moves_a(a, cost_a)
**   - Ejecuta los movimientos restantes solo en el stack A.
**   - Movimientos positivos -> ra
**   - Movimientos negativos -> rra
**
** execute_moves_b(b, cost_b)
**   - Ejecuta los movimientos restantes solo en el stack B.
**   - Movimientos positivos -> rb
**   - Movimientos negativos -> rrb
**
** execute_moves(a, b, cost_a, cost_b)
**   - Ejecuta todos los movimientos necesarios para colocar un elemento en su posicion correcta.
**   - Primero ejecuta movimientos dobles, luego los individuales restantes.
** ============================================================================
*/

// Ejecuta movimientos simultaneos cuando ambos stacks requieren rotaciones en la misma direccion.
void	execute_double_moves(t_stack *a, t_stack *b, int *cost_a, int *cost_b)
{
	// Ambos positivos -> rotaciones normales
	while (*cost_a > 0 && *cost_b > 0)
	{
		rr(a, b);          // Rotar ambos stacks
		(*cost_a)--;       // Reducir costo de A
		(*cost_b)--;       // Reducir costo de B
	}

	// Ambos negativos -> rotaciones inversas
	while (*cost_a < 0 && *cost_b < 0)
	{
		rrr(a, b);         // Rotar inversamente ambos stacks
		(*cost_a)++;       // Incrementar hacia 0
		(*cost_b)++;
	}
}

// Ejecuta movimientos restantes solo en el stack A.
void	execute_moves_a(t_stack *a, int *cost_a)
{
	while (*cost_a > 0)
	{
		ra(a);             // Rotar stack A
		(*cost_a)--;
	}
	while (*cost_a < 0)
	{
		rra(a);            // Rotar inversamente stack A
		(*cost_a)++;
	}
}

// Ejecuta movimientos restantes solo en el stack B.
void	execute_moves_b(t_stack *b, int *cost_b)
{
	while (*cost_b > 0)
	{
		rb(b);             // Rotar stack B
		(*cost_b)--;
	}
	while (*cost_b < 0)
	{
		rrb(b);            // Rotar inversamente stack B
		(*cost_b)++;
	}
}

// Funcion principal que ejecuta todos los movimientos para un elemento.
void	execute_moves(t_stack *a, t_stack *b, int cost_a, int cost_b)
{
	// Movimientos dobles primero (optimizacion)
	execute_double_moves(a, b, &cost_a, &cost_b);

	// Movimientos individuales restantes
	execute_moves_a(a, &cost_a);
	execute_moves_b(b, &cost_b);
}

