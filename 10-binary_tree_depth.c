#include "binary_trees.h"
#include <stdio.h>
#include <stdlib.h>
/**
* binary_tree_depth - measure depth of a node
* @tree: pointer to the node to measure
* Return: depth of node or 0 if NULL
*/

size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t depth;

	if (tree == NULL)
	{
		return (0);
	}

	depth = 0;

	while (tree->parent != NULL)
	{
		depth++;
		tree = tree->parent;
	}
	return (depth);
}
