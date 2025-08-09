#ifndef SKIP_WHITESPACE_HPP
#define SKIP_WHITESPACE_HPP

#include "../../Lexer.hpp"

void Lexer::skip_whitespace(){
    while(this->currentChar != '\0' && std::isspace(this->currentChar)){
        this->next_char();
    }
}

#endif