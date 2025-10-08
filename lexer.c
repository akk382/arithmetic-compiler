//
// Created by Arun on 10/7/2025.
//

#include "lexer.h"

#include <ctype.h>
#include <stdlib.h>

void init_lexer(Lexer* lexer, const char* input) {
    lexer->input = input;
    lexer->pos = 0;
    lexer->current = input[0];
}

static void advance(Lexer* lexer) {
    lexer->pos++;
    lexer->current = lexer->input[lexer->pos];
}

static void skip_white_spaces(Lexer* lexer) {
    while (isspace(lexer->current)) advance(lexer);
}

static Token parse_number(Lexer* lexer) {
    double value = 0;
    while (isdigit(lexer->current)) {
        value = value * 10 + (lexer->current - '0');
        advance(lexer);
    }
    return (Token) {TOKEN_NUMBER, value};
}

Token lex_next_token(Lexer* lexer) {
    skip_white_spaces(lexer);
    if (lexer->current == 0) {
        return (Token) {TOKEN_EOL, 0};
    }
    if (isdigit(lexer->current)) {
        return parse_number(lexer);
    }

    const char ch = lexer->current;
    advance(lexer);

    switch (ch) {
        case '*': return (Token) {TOKEN_STAR, 0};
        case '/': return (Token) {TOKEN_SLASH, 0};
        case '+': return (Token) {TOKEN_PLUS, 0};
        case '-': return (Token) {TOKEN_MINUS, 0};
        case '(': return (Token) {TOKEN_LPAREN, 0};
        case ')': return (Token) {TOKEN_RPAREN, 0};
        default: exit(1);
    }
}

