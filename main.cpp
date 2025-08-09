#include <fstream>
#include <iostream>
#include <sstream>
#include "Lexer.hpp"

std::string readFile(const std::string& filename) {
    std::ifstream file(filename);
    std::ostringstream buffer;

    if (!file.is_open()) {
        throw std::runtime_error("Tidak bisa membuka file.");
    }

    buffer << file.rdbuf();  // Membaca seluruh isi file
    return buffer.str();
}


int main(int argc, const char* argv[]){
    if (argc < 2) {
        std::cerr << "Gunakan: ./program <path_ke_file>\n";
        return 1;
    }

    std::string path = argv[1];
    std::string code = readFile(path);

    Lexer lexer = Lexer(code);
    std::vector<Token> tokens = lexer.tokenize();

    int indentLevel = 0;
    bool newLine = true;
    
    for (const auto& token : tokens) {
        // Turunkan indentasi sebelum mencetak RBRACE
        if (token.type == TokenType::RBRACE) {
            indentLevel = std::max(0, indentLevel - 1);
            std::cout << std::string(indentLevel * 2, ' ');
        }
        else if (newLine) {
            std::cout << std::string(indentLevel * 2, ' ');
        }
    
        std::cout << "[" << tokenTypeToString(token.type) << ": " << token.value << "] ";
    
        // Atur flag baris baru dan indentasi
        if (token.type == TokenType::LBRACE) {
            indentLevel++;
            std::cout << "\n";
            newLine = true;
        } else if (token.type == TokenType::RBRACE) {
            std::cout << "\n";
            newLine = true;
        } else if (token.type == TokenType::SEMICOLON) {
            std::cout << "\n";
            newLine = true;
        } else {
            newLine = false;
        }
    }
    

    
    return 0;
}