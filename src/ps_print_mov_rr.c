#include "push_swap.h"

/*
** ============================================================================
** ps_print_mov_rr.c
** Funciones que implementan las operaciones de "reverse rotate" en los stacks.
**
** rra(a)
**   - Rota el stack A hacia abajo.
**   - El ultimo elemento pasa al inicio.
**   - Imprime "rra".
**
** rrb(b)
**   - Rota el stack B hacia abajo.
**   - El ultimo elemento pasa al inicio.
**   - Imprime "rrb".
**
** rrr(a, b)
**   - Rota ambos stacks (A y B) simultaneamente hacia abajo.
**   - Equivale a ejecutar rra(a) y rrb(b) al mismo tiempo.
**   - Imprime "rrr".
**
** Notas:
** - La logica de la rotacion inversa esta en reverse_rotate().
** - Estas funciones son “wrappers” que llaman a esa funcion y registran la accion.
** ============================================================================
*/

// Rota el stack A hacia abajo.
void	rra(t_stack *a)
{
	// Mueve el ultimo nodo al inicio de la lista.
	reverse_rotate(a);

	// Registramos la operacion.
	ft_printf("rra\n");
}

// Rota el stack B hacia abajo.
void	rrb(t_stack *b)
{
	// Mueve el ultimo nodo al inicio de la lista.
	reverse_rotate(b);

	// Registramos la operacion.
	ft_printf("rrb\n");
}

// Rota simultaneamente A y B hacia abajo.
void	rrr(t_stack *a, t_stack *b)
{
	// Aplicamos reverse_rotate() en ambos stacks.
	reverse_rotate(a);
	reverse_rotate(b);

	// Registramos la operacion conjunta.
	ft_printf("rrr\n");
}

