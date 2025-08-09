#ifndef READ_NUMBER_HPP
#define READ_NUMBER_HPP

#include "../../Lexer.hpp"

Token Lexer::readNumber(){
    std::string result = "";
    // selama ada karakter angka
    while(this->currentChar != '\0' && std::isdigit(this->currentChar)){
        result += this->currentChar;
        this->next_char();
    }
    // untuk mendeteksi floating point
    if(this->currentChar == '.'){
        result += this->currentChar;
        while(this->currentChar != '\0' && std::isdigit(this->currentChar)){
            result += this->currentChar;
            this->next_char();
        }
        return Token(TokenType::FLOAT, result);
    }
    return Token(TokenType::INT, result);
}

#endif