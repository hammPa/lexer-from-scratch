#ifndef READ_BOOLEAN_HPP
#define READ_BOOLEAN_HPP

#include "../../Lexer.hpp"

Token Lexer::readBoolean() {
    if (this->currentChar == 't') {
        if (this->input.substr(this->position, 4) == "true") {
            for (int i = 0; i < 4; i++) this->next_char();
            return Token(TokenType::BOOLEAN, "true");
        }
    }

    if (this->currentChar == 'f') {
        if (this->input.substr(this->position, 5) == "false") {
            for (int i = 0; i < 5; i++) this->next_char();
            return Token(TokenType::BOOLEAN, "false");
        }
    }

    return Token(TokenType::INVALID, "");
}

#endif