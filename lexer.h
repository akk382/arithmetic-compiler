//
// Created by Arun on 10/7/2025.
//

#ifndef LEXER_H
#define LEXER_H

// What does it do?
// Convert the input string into the list of tokens, with it's values(optional).

// <lexeme, value>
// lexeme = TokenType

// An arithmetic expression contains, +, -, / *, number, end_of_input, left_parenthesis, right_parenthesis
// Now, how do we extract the tokens out of the input string?
// Go through the input string,
// if it's a digit, parse the number, and return the number Token;
// if it's a whitespace, skip all the white spaces;
// if it's an operator such as +|-|*|/, then return the operator Token;

typedef enum TokenType {
    TOKEN_PLUS, TOKEN_MINUS, TOKEN_SLASH, TOKEN_STAR, TOKEN_NUMBER, TOKEN_LPAREN, TOKEN_RPAREN, TOKEN_EOL
} TokenType;

typedef struct Token {
    TokenType type;
    double value; // only for TOKEN_NUMBER, else 0;
} Token;

typedef struct Lexer {
    const char* input;
    int pos;
    char current;
} Lexer;

void init_lexer(Lexer*, const char*);
Token lex_next_token(Lexer*);
#endif //LEXER_H
