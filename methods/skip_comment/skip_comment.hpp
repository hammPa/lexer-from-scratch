#ifndef SKIP_COMMMENT_HPP
#define SKIP_COMMMENT_HPP

#include "../../Lexer.hpp"

void Lexer::skip_comment(){
    while(this->currentChar != '\0' && this->currentChar != '\n'){
        this->next_char();
    }
}

#endif