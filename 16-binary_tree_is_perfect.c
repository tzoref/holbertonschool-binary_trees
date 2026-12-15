#include "binary_trees.h"
/**
* height_helper - find height of binary tree
* @node: pointer to root node
* Return: height of tree or 0 if NULL
*/
int height_helper(const binary_tree_t *node)
{
	size_t left_height;
	size_t right_height;

	if (node == NULL)
		return (0);

	left_height = 0;
	right_height = 0;

	if (node->left != NULL)
		left_height = 1 + height_helper(node->left);

	if (node->right != NULL)
		right_height = 1 + height_helper(node->right);

	if (left_height > right_height)
		return (left_height);

	return (right_height);
}

/**
* binary_tree_is_perfect - check if binary tree is perfect
* @tree: pointer to the root node
* Return: 1 if perfect, 0 if not perfect
*/

int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left == NULL || tree->right == NULL)
		return (0);

	if (height_helper(tree->left) != height_helper(tree->right))
		return (0);

	return (binary_tree_is_perfect(tree->left)
		&& binary_tree_is_perfect(tree->right));
}
