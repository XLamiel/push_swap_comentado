#include "push_swap.h"

/*
** ============================================================================
** ps_print_mov_p.c
** Funciones que implementan las operaciones de "push" entre los stacks A y B.
**
** pa(a, b)
**   - Toma el elemento superior de B y lo empuja a A.
**   - Solo actua si B no esta vacio.
**   - Imprime "pa" para registrar la operacion.
**
** pb(a, b)
**   - Toma el elemento superior de A y lo empuja a B.
**   - Solo actua si A no esta vacio.
**   - Imprime "pb" para registrar la operacion.
**
** Notas:
** - Ambas usan pop() y push() para modificar las pilas.
** - La impresion de la instruccion es obligatoria en push_swap.
** ============================================================================
*/

// Mueve el elemento superior de B a A.
void	pa(t_stack *a, t_stack *b)
{
	int	val;

	// Si B esta vacio → nada que hacer.
	if (b->size == 0)
		return ;

	// Intentamos sacar (pop) el elemento de B.
	if (pop(b, &val))
	{
		// Si se pudo extraer, lo insertamos en A.
		push(a, val);

		// Registramos la operacion.
		ft_printf("pa\n");
	}
}

// Mueve el elemento superior de A a B.
void	pb(t_stack *a, t_stack *b)
{
	int	val;

	// Si A esta vacio → nada que hacer.
	if (a->size == 0)
		return ;

	// Intentamos sacar (pop) el elemento de A.
	if (pop(a, &val))
	{
		// Si se pudo extraer, lo insertamos en B.
		push(b, val);

		// Registramos la operacion.
		ft_printf("pb\n");
	}
}

