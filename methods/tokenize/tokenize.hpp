#ifndef TOKENIZE_HPP
#define TOKENIZE_HPP

#include "../../Lexer.hpp"

std::vector<Token> Lexer::tokenize(){
    std::vector<Token> tokens;
    Token token = this->get_next_token();
    while(token.type != TokenType::END_OF_FILE){
        tokens.push_back(token);
        token = this->get_next_token();
    }
    tokens.push_back(token);
    return tokens;
}

#endif