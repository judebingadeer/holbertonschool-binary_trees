#include "binary_trees.h"

/**
 * binary_tree_preorder - Traverses a tree in pre-order
 * @tree: Pointer to the root of the tree
 * @func: Function called on each node value
 *
 * Return: Nothing
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);
}
