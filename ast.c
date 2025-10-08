//
// Created by Arun on 10/7/2025.
//

#include "ast.h"

#include <stdlib.h>

void free_ast(Node* node) {
    if (!node) return;
    if (node->left) free_ast(node->left);
    if (node->right) free_ast(node->right);
    free(node);
}
