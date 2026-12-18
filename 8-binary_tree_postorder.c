#include "binary_trees.h"

/**
 * binary_tree_postorder - Traverses a tree in post-order
 * @tree: Pointer to the root of the tree
 * @func: Function called on each node value
 *
 * Return: Nothing
 */
void binary_tree_postorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	binary_tree_postorder(tree->left, func);
	binary_tree_postorder(tree->right, func);
	func(tree->n);
}
