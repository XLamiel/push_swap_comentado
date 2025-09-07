#include "push_swap.h"

/*
** ============================================================================
** ps_cost_calc.c
** Funciones auxiliares para calcular el "costo" (numero de movimientos)
** necesarios en el algoritmo de ordenacion push_swap.
**
** calc_moves(size, pos)
**   - Dado un stack de cierto tamaño y una posicion (0-indexed),
**     devuelve la cantidad de movimientos necesarios para llevar el
**     elemento en 'pos' al top.
**   - Si esta en la mitad superior, se rota hacia arriba (valor positivo).
**   - Si esta en la mitad inferior, se rota hacia abajo (valor negativo).
**
** calc_total_cost(a_moves, b_moves)
**   - Combina los movimientos de dos stacks (A y B).
**   - Si ambos se mueven en la misma direccion, se pueden optimizar
**     con movimientos dobles (rr o rrr).
**   - Si no, se suman los movimientos absolutos.
**
** evaluate_move(a, b, value, pos_b)
**   - Evalua el "costo" de insertar un valor de stack B en su lugar
**     correcto dentro de stack A.
**   - Devuelve una estructura t_cost con:
**       * movimientos necesarios en A
**       * movimientos necesarios en B
**       * costo total
** ============================================================================
*/

// Calcula el numero de movimientos necesarios para llevar un nodo a la cima.
// size: tamaño total del stack.
// pos: posicion (0 = top).
// Retorno: positivo = rotacion hacia arriba; negativo = hacia abajo.
int	calc_moves(int size, int pos)
{
	if (pos > size / 2)
		return (pos - size); // Mas eficiente rotar hacia abajo (reverse).
	return (pos);            // Mas eficiente rotar hacia arriba.
}

// Calcula el costo total de mover dos stacks (A y B).
// a_moves: movimientos requeridos en A.
// b_moves: movimientos requeridos en B.
// Retorno: movimientos totales necesarios.
int	calc_total_cost(int a_moves, int b_moves)
{
	// Caso 1: ambos en la misma direccion (ambos positivos o ambos negativos).
	// Podemos solaparlos con rr / rrr.
	if ((a_moves > 0 && b_moves > 0) || (a_moves < 0 && b_moves < 0))
	{
		if (abs(a_moves) > abs(b_moves))
			return (abs(a_moves)); // Predomina el mayor en valor absoluto.
		return (abs(b_moves));
	}
	// Caso 2: direcciones opuestas → no se pueden optimizar, se suman.
	return (abs(a_moves) + abs(b_moves));
}

// Evalua el costo de mover un valor de B a su posicion en A.
// a: stack destino.
// b: stack origen.
// value: valor que se quiere insertar desde B.
// pos_b: posicion del valor en stack B.
// Retorno: estructura con movimientos en A, movimientos en B y costo total.
t_cost	evaluate_move(t_stack *a, t_stack *b, int value, int pos_b)
{
	t_cost	res;
	int		pos_a;

	// Calculamos en que posicion de A deberia insertarse 'value'.
	pos_a = get_a_target_pos(a, value);

	// Calculamos movimientos requeridos en A y en B.
	res.a_moves = calc_moves(a->size, pos_a);
	res.b_moves = calc_moves(b->size, pos_b);

	// Calculamos el costo combinado.
	res.cost = calc_total_cost(res.a_moves, res.b_moves);

	return (res);
}

