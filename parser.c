//
// Created by Arun on 10/7/2025.
//

#include "parser.h"
#include <stdlib.h>

static void advance(Parser* parser);

// F -> NUMBER | ( E )
static Node* parse_factor(Parser* parser) {
    if (parser->current.type == TOKEN_NUMBER) {
        Node* node = malloc(sizeof(Node));
        node->value = parser->current.value;
        node->op = TOKEN_NUMBER;
        node->left = NULL;
        node->right = NULL;
        advance(parser);
        return node;
    }

    if (parser->current.type == TOKEN_LPAREN) {
        advance(parser);
        Node* node = parse_expression(parser);
        if (parser->current.type != TOKEN_RPAREN) {
            exit(1);
        }
        advance(parser);
        return node;
    }

    exit(1);
}

// T -> F ( ( * | / ) F ) *
static Node* parse_term(Parser* parser) {
    Node* node = parse_factor(parser);

    if (parser->current.type == TOKEN_STAR
        || parser->current.type == TOKEN_SLASH) {
        Node* temp = malloc(sizeof(Node));
        temp->op = parser->current.type;
        temp->left = node;
        advance(parser);
        temp->right = parse_factor(parser);
        node = temp;
    }
    return node;
}

// E -> T ( ( + | - ) T ) *
Node* parse_expression(Parser* parser) {
    // Initialize the lexer
    // lex token
    // if the token is a number, create a node, else if the token is + | - | * | / -> then create a node with left and right node
    // if the token is a left paren, then ignore it and parse_expression again.

    Node* node = parse_term(parser);

    while (parser->current.type == TOKEN_PLUS
        || parser->current.type == TOKEN_MINUS) {
        Node* temp = malloc(sizeof(Node));
        temp->op = parser->current.type;
        temp->left = node;
        advance(parser);
        temp->right = parse_term(parser);
        node = temp;
        }
    return node;
}

static void advance(Parser* parser) {
    parser->current = lex_next_token(&parser->lexer);
}

void parser_init(Parser* parser, const char* input) {
    init_lexer(&parser->lexer, input);
    advance(parser);
}