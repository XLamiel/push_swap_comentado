#include "push_swap.h"

/*
** ============================================================================
** ps_print_mov_r.c
** Funciones que implementan las operaciones de "rotate" en los stacks.
**
** ra(a)
**   - Rota el stack A hacia arriba.
**   - El primer elemento pasa al final.
**   - Imprime "ra".
**
** rb(b)
**   - Rota el stack B hacia arriba.
**   - El primer elemento pasa al final.
**   - Imprime "rb".
**
** rr(a, b)
**   - Rota ambos stacks (A y B) simultaneamente.
**   - Equivale a ejecutar ra(a) y rb(b) al mismo tiempo.
**   - Imprime "rr".
**
** Notas:
** - La logica de rotacion se encuentra en rotate().
** - Estas funciones son “wrappers” que llaman a rotate() y registran la accion.
** ============================================================================
*/

// Rota el stack A hacia arriba.
void	ra(t_stack *a)
{
	// Mueve el primer nodo al final de la lista.
	rotate(a);

	// Registramos la operacion.
	ft_printf("ra\n");
}

// Rota el stack B hacia arriba.
void	rb(t_stack *b)
{
	// Mueve el primer nodo al final de la lista.
	rotate(b);

	// Registramos la operacion.
	ft_printf("rb\n");
}

// Rota simultaneamente A y B hacia arriba.
void	rr(t_stack *a, t_stack *b)
{
	// Aplicamos rotate() en ambos stacks.
	rotate(a);
	rotate(b);

	// Registramos la operacion conjunta.
	ft_printf("rr\n");
}

