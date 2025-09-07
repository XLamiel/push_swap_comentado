#include "push_swap.h"

/*
** ============================================================================
** ps_sort_target.c
** Funciones para determinar la posicion correcta de un valor en el stack A
** ============================================================================
*/

/*
** find_min_pos(a, min_val)
**   - Devuelve la posicion del valor minimo en el stack A.
**   - Se usa cuando un valor de B es menor que el minimo o mayor que el maximo
**     de A, para colocarlo en la posicion correcta.
*/
int	find_min_pos(t_stack *a, int min_val)
{
	t_node	*current;
	int		pos;

	current = a->top;
	pos = 0;
	while (current)
	{
		if (current->value == min_val)  // Encontramos el minimo
			return (pos);               // Retornamos la posicion
		current = current->next;
		pos++;
	}
	return (0);  // Valor no encontrado, por seguridad retornamos 0
}

/*
** find_insert_pos(a, val)
**   - Devuelve la posicion en A donde debe insertarse val.
**   - Compara val con cada par de elementos consecutivos de A.
**   - Si val esta entre current->value y current->next->value, retorna la posicion de insercion.
*/
int	find_insert_pos(t_stack *a, int val)
{
	t_node	*current;
	int		pos;

	current = a->top;
	pos = 0;
	while (current && current->next)
	{
		if (val > current->value && val < current->next->value)
			return (pos + 1);  // Posicion despues del nodo actual
		current = current->next;
		pos++;
	}
	return (0);  // Caso de seguridad: si no encuentra, retorna 0
}

/*
** get_a_target_pos(a, val)
**   - Determina la posicion objetivo de val en A.
**   - Obtiene el minimo y maximo de A con get_min_max().
**   - Si val < min o val > max, usa find_min_pos() para colocar val en el inicio.
**   - Si esta dentro del rango, usa find_insert_pos() para encontrar posicion intermedia.
*/
int	get_a_target_pos(t_stack *a, int val)
{
	int	min_val;
	int	max_val;

	get_min_max(a, &min_val, &max_val);
	if (val < min_val || val > max_val)
		return (find_min_pos(a, min_val)); // Posicion del minimo
	else
		return (find_insert_pos(a, val));  // Posicion entre dos elementos consecutivos
}

