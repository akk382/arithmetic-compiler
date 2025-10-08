//
// Created by Arun on 10/7/2025.
//

#ifndef PARSER_H
#define PARSER_H

// We need rules/grammar to parse the expression to an AST.
// Rules for arithmetic expressions:
// E -> T ( ( + | - ) T )*
// T -> F ( ( * | / ) F )*
// F -> NUMBER | ( E )

#include "ast.h"

typedef struct Parser {
    Lexer lexer;
    Token current;
} Parser;

// E -> T ( ( + | - ) T )*
Node* parse_expression(Parser*);
void parser_init(Parser*, const char*);

#endif //PARSER_H
