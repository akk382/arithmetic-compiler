#include <stdio.h>
#include "parser.h"

void print_ast(Node* node, int depth) {
    if (!node) return;
    for (int i = 0; i < depth; i++) printf("  ");

    if (node->op == TOKEN_NUMBER) {
        printf("Number(%g)\n", node->value);
    } else {
        printf("Op(%d)\n", node->op);
        print_ast(node->left, depth + 1);
        print_ast(node->right, depth + 1);
    }
}

int main() {
    const char* input = "3 - 2 + ( 5 / 10 ) + ( 2 * 3 )";

    Parser parser;
    parser_init(&parser, input);
    Node* ast = parse_expression(&parser);
    print_ast(ast, 0);
    free_ast(ast);
}
