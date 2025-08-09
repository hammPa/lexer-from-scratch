#ifndef READ_IDENTIFIER_HPP
#define READ_IDENTIFIER_HPP

#include "../../Lexer.hpp"

Token Lexer::readIdentifier(){
    std::string result = "";
    while(this->currentChar && this->isAlphaNumeric(this->currentChar)){
        result += this->currentChar;
        this->next_char();
    }

    std::unordered_map<std::string, TokenType> keywords = {
        {"var", TokenType::VAR},
        {"print", TokenType::PRINT},
        {"if", TokenType::IF},
        {"elif", TokenType::ELIF},
        {"else", TokenType::ELSE},
        {"for", TokenType::FOR},
        {"fun", TokenType::FUN},
        {"return", TokenType::RETURN},
        {"..", TokenType::RANGE},
        {"typeof", TokenType::TYPEOF},
        {"input", TokenType::INPUT},
        {"break", TokenType::BREAK},
        {"continue", TokenType::CONTINUE},
        // {"while", TokenType::WHILE},
    };

    auto keyword = keywords.find(result);
    if (keyword != keywords.end()) {
        return Token{keyword->second, result}; // Keyword ditemukan
    }

    return Token{TokenType::IDENTIFIER, result}; // Bukan keyword
}

#endif