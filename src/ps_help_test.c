#include "push_swap.h"

/*
** ============================================================================
** ps_help_test.c
** Funciones auxiliares de depuracion e impresion de stacks.
**
** print_stack(stack)
**   - Imprime el contenido de un stack en una sola linea.
**   - Si el stack esta vacio → imprime "Empty".
**   - Recorre la lista enlazada desde top hasta NULL.
**
** print_stacks(a, b)
**   - Imprime el estado de los dos stacks A y B.
**   - Llama a print_stack() para cada uno.
**   - Muestra separadores para facilitar la lectura.
**
** Notas:
** - Estas funciones no afectan la logica del programa, solo muestran estado.
** - Utiles para pruebas durante el desarrollo del algoritmo push_swap.
** ============================================================================
*/

// Imprime los valores de un stack en orden (top → bottom).
// Ejemplo: "4 3 2 1"
void	print_stack(t_stack *stack)
{
	t_node	*current;

	// Si el stack no existe o esta vacio → mensaje especial.
	if (!stack || !stack->top)
	{
		ft_printf("Empty\n");
		return;
	}

	// Recorremos nodo por nodo, imprimiendo sus valores.
	current = stack->top;
	while (current)
	{
		ft_printf("%d ", current->value);
		current = current->next;
	}
	ft_printf("\n"); // Fin de linea tras todos los valores.
}

// Imprime ambos stacks con un encabezado y un separador.
void	print_stacks(t_stack *a, t_stack *b)
{
	ft_printf("--- Stacks ---\n");

	ft_printf("Stack A: ");

