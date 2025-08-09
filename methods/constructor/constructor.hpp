#ifndef CONSTRUCTOR_HPP
#define CONSTRUCTOR_HPP

#include "../../Lexer.hpp"

Lexer::Lexer(const std::string& input)
    : input(input), position(0), currentChar(this->input[this->position]) {}

#endif