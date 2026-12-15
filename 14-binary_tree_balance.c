#include "binary_trees.h"
/**
* subtree_height - measures height from child node
* @node: pointer to node in subtree
* Return: number of edges below node, or 0 if NULL
*/
static size_t subtree_height(const binary_tree_t *node)
{
	int left_height = 0;
	int right_height = 0;

	if (node == NULL)
		return (0);

	if (node->left != NULL)
		left_height = 1 + subtree_height(node->left);
	if (node->right != NULL)
		right_height = 1 + subtree_height(node->right);

	if (left_height > right_height)
		return (left_height);

	return (right_height);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Balance factor, or 0 if tree is NULL
 */

int binary_tree_balance(const binary_tree_t *tree)
{
	int left_balance = 0;
	int right_balance = 0;

	if (tree == NULL)
		return (0);


	if (tree->left != NULL)
		left_balance = 1 + subtree_height(tree->left);

	if (tree->right != NULL)
		right_balance = 1 + subtree_height(tree->right);

	return (left_balance - right_balance);
}
