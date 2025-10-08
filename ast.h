//
// Created by Arun on 10/7/2025.
//

#ifndef AST_H
#define AST_H

#include "lexer.h"

// A parser generates an AST, the AST is a tree like data structure.
// It should contain operators as nodes and numbers as leaves.
// Each node contains a TokenType, value(in case token is a number), left child, right child

typedef struct Node {
    TokenType op;
    double value; // only for number token type
    struct Node* left;
    struct Node* right;
} Node;

void free_ast(Node* root);

#endif //AST_H
