#include "push_swap.h"

/*
** ============================================================================
** ps_stack_ops1.c
** Funciones basicas de manipulacion de nodos y stacks.
** ============================================================================
*/

/*
** new_node(value)
**   - Crea un nuevo nodo con el valor proporcionado.
**   - Inicializa next como NULL.
**   - Retorna un puntero al nodo creado, o NULL si falla la memoria.
*/
t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node)); // Reservamos memoria para el nodo
	if (!node)                     // Comprobamos si malloc fallo
		return (NULL);
	node->value = value;           // Asignamos el valor al nodo
	node->next = NULL;             // Inicializamos next como NULL
	return (node);                 // Retornamos el nodo creado
}

/*
** push(stack, value)
**   - Inserta un nuevo nodo con el valor dado al inicio del stack.
**   - Actualiza el puntero top y el tamaño del stack.
*/
void	push(t_stack *stack, int value)
{
	t_node	*node;

	node = new_node(value);        // Creamos un nuevo nodo
	if (!node)                     // Si falla la creacion, no hacemos nada
		return ;
	node->next = stack->top;       // El nodo apunta al antiguo top
	stack->top = node;             // Actualizamos el top al nuevo nodo
	stack->size++;                 // Incrementamos el tamaño del stack
}

/*
** pop(stack, val)
**   - Elimina el nodo del top del stack.
**   - Almacena el valor eliminado en *val.
**   - Devuelve 1 si se elimino un nodo, 0 si el stack estaba vacio.
*/
int	pop(t_stack *stack, int *val)
{
	t_node	*tmp;

	if (!stack->top)               // Si el stack esta vacio
		return (0);                // Retornamos 0
	tmp = stack->top;              // Guardamos el nodo top
	*val = tmp->value;             // Guardamos el valor en val
	stack->top = tmp->next;        // Movemos top al siguiente nodo
	free(tmp);                     // Liberamos la memoria del nodo eliminado
	stack->size--;                 // Decrementamos el tamaño del stack
	return (1);                    // Retornamos 1 para indicar exito
}

