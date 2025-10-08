cmake_minimum_required(VERSION 3.31)
project(parsers C)

set(CMAKE_C_STANDARD 11)

add_executable(parsers
        lexer.c
        lexer.h
        ast.c
        ast.h
        parser.c
        parser.h
        parser_tester.c
)
