#include "binary_trees.h"
/**
* binary_tree_insert_right - inserts a node as right child
* @parent: pointer to the node to insert right child in
* @value: value to store in new node
* Return: pointer to new node or NULL
*/

binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (parent == NULL)
	{
		return (NULL);
	}

	new = binary_tree_node(parent, value);
	if (new == NULL)
	{
		return (NULL);
	}
	new->right = parent->right;
	if (parent->right != NULL)
	{
		parent->right->parent = new;
	}
	parent->right = new;

	return (new);
}
