#include "binary_trees.h"

/**
 * count_levels - Counts the levels of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of levels, or 0 if tree is NULL
 */
static int count_levels(const binary_tree_t *tree)
{
	int left;
	int right;

	if (tree == NULL)
		return (0);

	left = count_levels(tree->left);
	right = count_levels(tree->right);

	if (left > right)
		return (1 + left);
	return (1 + right);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Left height minus right height, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (count_levels(tree->left) - count_levels(tree->right));
}
