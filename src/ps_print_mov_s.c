#include "push_swap.h"

/*
** ============================================================================
** ps_print_mov_s.c
** Funciones que implementan las operaciones de "swap" en los stacks.
**
** sa(a)
**   - Intercambia los dos primeros elementos del stack A.
**   - Imprime "sa".
**
** sb(b)
**   - Intercambia los dos primeros elementos del stack B.
**   - Imprime "sb".
**
** ss(a, b)
**   - Intercambia los dos primeros elementos de ambos stacks simultaneamente.
**   - Equivale a ejecutar sa(a) y sb(b) al mismo tiempo.
**   - Imprime "ss".
**
** Notas:
** - La logica de intercambio esta en swap().
** - Estas funciones son wrappers que llaman a swap() y registran la accion.
** ============================================================================
*/

// Intercambia los dos primeros elementos del stack A.
void	sa(t_stack *a)
{
	// Aplica el swap en el stack A.
	swap(a);

	// Registramos la operacion.
	ft_printf("sa\n");
}

// Intercambia los dos primeros elementos del stack B.
void	sb(t_stack *b)
{
	// Aplica el swap en el stack B.
	swap(b);

	// Registramos la operacion.
	ft_printf("sb\n");
}

// Intercambia los dos primeros elementos de ambos stacks simultaneamente.
void	ss(t_stack *a, t_stack *b)
{
	// Aplica swap() en ambos stacks.
	swap(a);
	swap(b);

	// Registramos la operacion conjunta.
	ft_printf("ss\n");
}

