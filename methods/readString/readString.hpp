#ifndef READ_STRING_HPP
#define READ_STRING_HPP

#include "../../Lexer.hpp"

Token Lexer::readString(){
    char quote = this->currentChar;
    this->next_char();

    std::string result = "";

    // alfabet
    while(this->currentChar != '\0' && this->currentChar != quote){
        result += this->currentChar;
        this->next_char();
        // belum ada escape sequence
    }

    if(this->currentChar == quote){
        this->next_char();
        return Token(TokenType::STRING, result);
    }
    else {
        throw std::runtime_error("Unterminated String Literal");
    }
}

#endif