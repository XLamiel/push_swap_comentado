#include "push_swap.h"

/*
** ============================================================================
** ps_basic_mov.c
** Operaciones basicas (atomicas) sobre un stack implementado como lista
** enlazada simple. Son las primitivas que luego se “imprimen” como movimientos
** del proyecto push_swap.
**
** swap(stack)
**   - Intercambia los dos primeros elementos del stack.
**   - Complejidad: O(1).
**   - No cambia stack->size.
**   - No hace nada si size < 2.
**
** rotate(stack)
**   - Desplaza todos los elementos una posicion hacia arriba: el primero pasa
**     a ser el ultimo.
**   - Complejidad: O(n) por la busqueda del ultimo nodo.
**   - No cambia stack->size.
**   - No hace nada si size < 2.
**
** reverse_rotate(stack)
**   - Desplaza todos los elementos una posicion hacia abajo: el ultimo pasa
**     a ser el primero (top).
**   - Complejidad: O(n) por el recorrido hasta el penultimo.
**   - No cambia stack->size.
**   - No hace nada si size < 2.
**
** Notas generales:
** - Se asume que 'stack' es valido (no NULL) donde se usa en el proyecto.
** - Se intercambian valores (no punteros) en swap para mantener la topologia.
** ============================================================================
*/

// Intercambia los dos primeros elementos del stack.
// Pre: stack->size >= 2; Post: top y top->next intercambian sus 'value'.
void	swap(t_stack *stack)
{
	int		temp;
	t_node	*first;
	t_node	*second;

	if (stack->size < 2) // Caso degenerado: nada que intercambiar.
		return ;
	first = stack->top;         // Nodo en el top actual.
	second = first->next;       // Segundo nodo.

	// Intercambiamos unicamente los 'value' para no reencadenar punteros.
	temp = first->value;
	first->value = second->value;
	second->value = temp;
}

// Rota el stack hacia arriba: el primer nodo pasa al final.
// Pre: stack->size >= 2; Post: top avanza a su antiguo 'next'.
void	rotate(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (stack->size < 2) // No tiene sentido rotar con < 2 elementos.
		return ;

	first = stack->top;  // Guardamos el primer nodo (actual top).
	last = stack->top;

	// Avanzamos hasta el ultimo nodo para poder enganchar alli el 'first'.
	while (last->next)
		last = last->next;

	// El nuevo top es el segundo elemento.
	stack->top = first->next;

	// El antiguo primero deja de apuntar a nadie (sera el nuevo ultimo).
	first->next = NULL;

	// El antiguo ultimo ahora apunta al que era el primero.
	last->next = first;
}

// Rota el stack hacia abajo: el ultimo nodo pasa a ser el primero (top).
// Pre: stack->size >= 2; Post: el antiguo ultimo pasa a 'stack->top'.
void	reverse_rotate(t_stack *stack)
{
	t_node	*prev;
	t_node	*cur;

	if (stack->size < 2) // No tiene sentido con < 2 elementos.
		return ;

	prev = NULL;
	cur = stack->top;

	// Recorremos hasta el ultimo nodo, guardando tambien el penultimo (prev).
	while (cur->next)
	{
		prev = cur;
		cur = cur->next;
	}

	// 'cur' es el ultimo; 'prev' es el penultimo.
	if (prev)
		prev->next = NULL;     // El penultimo se convierte en ultimo "cerrado".
	cur->next = stack->top;    // El antiguo ultimo apunta al antiguo top.
	stack->top = cur;          // Y ahora pasa a ser el nuevo top.
}

