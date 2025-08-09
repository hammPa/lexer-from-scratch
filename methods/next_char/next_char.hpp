#ifndef NEXT_CHAR_HPP
#define NEXT_CHAR_HPP

#include "../../Lexer.hpp"

// lanjut ke karakter selanjutnya lalu simpan ke current char
void Lexer::next_char(){
    this->position++;
    this->currentChar = (this->position < this->input.size()) ?
        this->input[this->position] : '\0';
}

#endif