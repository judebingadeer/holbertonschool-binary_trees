#include "binary_trees.h"

/**
 * binary_tree_inorder - Traverses a tree in in-order
 * @tree: Pointer to the root of the tree
 * @func: Function called on each node value
 *
 * Return: Nothing
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	binary_tree_inorder(tree->left, func);
	func(tree->n);
	binary_tree_inorder(tree->right, func);
}
