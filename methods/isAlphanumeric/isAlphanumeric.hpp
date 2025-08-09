#ifndef ISALPHANUMERIC_HPP
#define ISALPHANUMERIC_HPP

#include "../../Lexer.hpp"

bool Lexer::isAlphaNumeric(char ch){ return (std::isalpha(ch) || std::isdigit(ch)); }

#endif