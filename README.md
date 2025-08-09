# Lexer : Pembuka Dunia Compiler

Ini adalah proyek eksplorasi pribadi saya dalam memahami sistem compiler, dimulai dari bagian pertama yaitu **Lexer** atau **Tokenizer**. Pada repository ini, saya membangun sebuah lexer sederhana menggunakan salah satu bahasa pemrograman favorit saya, yaitu C++. Lexer mengubah kode sumber (source code) menjadi token-token, sebagai fondasi untuk bahasa pemrograman buatan saya, **Aiko**.

---

## 1. Pendahuluan

Lexer merupakan singkatan dari Lexical Analyzer, adalah tahap awal dalam melakukan proses kompilasi. Lexer bertugas membaca kode sumber (source code) dan memisahkan kata kata dalam sebuah input dari kode sumber. Kata disini merujuk kepada unit terkecil pada kode sumber, bisa disebut **lexeme**, **lexical item**, atau **token**. Contohnya:

1. **`Keyword`**: while, void, if, for, fun, func, function, int, var, const<br />

2. **`Identifier`**: nama variabel atau fungsi buatan programmer<br />

3. **`Operator`**: +, -, *, /, =, ==, dll<br />

4. **`Konstanta numerik`**: angka seperti 124, 12.35, 0.09E-23<br />

5. **`Konstanta karakter`**: karakter atau string dalam tanda kutip<br />

6. **`Karakter khusus`**: tanda seperti (, ), ,, ;, :<br />

7. **`Komentar`**: diabaikan oleh fase selanjutnya tapi tetap dikenali oleh lexer<br />


Contoh (dalam aiko):
```js
var x = 10;
print(x);
```

Akan di ubah menjadi:<br />
```js
 var        x         =     10         ;
[VAR] [IDENTIFIER] [ASSIGN] [INT] [SEMICOLON]
```

```js
 print     (           x          )         ;
[PRINT] [LPAREN] [IDENTIFIER] [RPAREN] [SEMICOLON]
[END_OF_FILE]
```


## 2. Tujuan Proyek
Proyek ini bertujuan untuk:

1. Mempelajari dan mendokumentasikan proses lexical analysis secara manual.<br />

2. Membangun lexer minimalis tanpa library parsing eksternal.<br />

3. Menjadi bagian awal dari implementasi bahasa Aiko.<br />



## 3. Desain Tokenizer
Tokenizer ini dibangun secara sederhana menggunakan pendekatan karakter per karakter (bukan dengan regex penuh atau DFA kompleks), dengan logika:

Lewati whitespace.

Cek karakter saat ini → tentukan tipe token.

Tambahkan token ke hasil.

Tidak menggunakan tool generator seperti Lex/Flex, semua ditulis manual dalam C++.


## 4. Struct Token
Token direpresentasikan sebagai struct:
```cpp
enum class TokenType {
    FLOAT, INT, STRING, BOOLEAN,
    VAR, PRINT, IF, ELIF,
    ELSE, FOR, FUN, RETURN,
    RANGE, TYPEOF, INPUT, BREAK,
    CONTINUE, IDENTIFIER, OPERATOR, ASSIGN,
    COMPARISON, SEMICOLON, LPAREN, RPAREN,
    LBRACE, RBRACE, COMMA, COLON,
    LBRACKET, RBRACKET, INVALID, END_OF_FILE
};

struct Token {
    TokenType type;
    std::string value;

    Token(TokenType t, const std::string& v) : type(t), value(v) {}
};
```


## 5. Cara Menjalankan
**`Kompilasi`** (menggunakan g++):

g++ -std=c++17 main.cpp main.cpp -o main

**`Jalankan`**:
./main ./maik.ak


## 6. Keterkaitan dengan Proyek Bahasa Aiko
Lexer ini merupakan bagian pertama dari bahasa pemrograman Aiko, bahasa buatan saya sendiri. Aiko adalah eksperimen saya dalam membangun bahasa dari nol, dan akan terus berkembang ke tahap parser, AST, dan code generation.

Lexer ini akan digunakan sebagai fondasi untuk membaca kode Aiko dan meneruskannya ke parser.