#ifndef GET_NEXT_TOKEN_HPP
#define GET_NEXT_TOKEN_HPP

#include "../../Lexer.hpp"

Token Lexer::get_next_token(){
    while(this->peek()){
        // skip whitespace
        if(std::isspace(this->currentChar)){
            this->skip_whitespace();
            continue;;
        }

        // skip comment
        if(this->currentChar == '#'){
            this->skip_comment();
            continue;
        }

        if(this->currentChar == '.' && this->position + 1 < this->input.size() && this->input[this->position + 1] == '.'){
            this->next_char();
            this->next_char();
            return Token(TokenType::RANGE, "..");
        }

        // cek boolean
        if(this->currentChar == 't' || this->currentChar == 'f'){
            Token booleanToken = this->readBoolean();
            if(booleanToken.type != TokenType::INVALID) return booleanToken;
        }

        // cek negatif
        if(this->currentChar == '-' && std::isdigit(this->input[this->position + 1])){
            this->next_char();
            Token numberToken = this->readNumber();
            numberToken.value = std::to_string(std::atoi(numberToken.value.c_str()) * -1);
            return numberToken;
        }

        // handle string
        if(this->currentChar == '"' || this->currentChar == '\''){
            return readString();
        }

        if(std::isdigit(this->currentChar)){
            return this->readNumber();
        }

        // handle identifier
        if(std::isalpha(this->currentChar) || this->currentChar == '.'){
            return this->readIdentifier();
        }

        // handle operators
        if(this->currentChar == '+' || this->currentChar == '-' ||
            this->currentChar == '*' || this->currentChar == '/' ||
            this->currentChar == '%') {

            char op = this->currentChar;
            this->next_char();
            return Token(TokenType::OPERATOR, std::string(1, op));
        }

        // Comparison dan assignment
        if (this->currentChar == '>' || this->currentChar == '<' ||
            this->currentChar == '=' || this->currentChar == '!') {

            char op = this->currentChar;
            this->next_char();

            if (this->currentChar == '=') {
                std::string combined = std::string(1, op) + "=";
                this->next_char();
                return Token(TokenType::COMPARISON, combined); // ==, >=, <=, !=
            }

            if (op == '=') {
                return Token(TokenType::ASSIGN, "="); // hanya =
            }

            if (op == '>' || op == '<') {
                return Token(TokenType::COMPARISON, std::string(1, op)); // > atau <
            }
        
            if (op == '!') {
                return Token(TokenType::OPERATOR, "!"); // unary not (!)
            }

            // >, <, !
            return Token(TokenType::COMPARISON, std::string(1, op));
        }

        std::unordered_map<char, TokenType> singleCharTokens = {
            {';', TokenType::SEMICOLON},
            {'(', TokenType::LPAREN},
            {')', TokenType::RPAREN},
            {'{', TokenType::LBRACE},
            {'}', TokenType::RBRACE},
            {',', TokenType::COMMA},
            {':', TokenType::COLON},
            {'[', TokenType::LBRACKET},
            {']', TokenType::RBRACKET},
        };

        auto it = singleCharTokens.find(this->currentChar);
        if (it != singleCharTokens.end()) {
            char value = this->currentChar;
            this->next_char();
            return Token(it->second, std::string(1, value));
        }

        return Token(TokenType::INVALID, ""); // Token default jika bukan karakter tunggal
    }

    return Token(TokenType::END_OF_FILE, "\0");
}

#endif