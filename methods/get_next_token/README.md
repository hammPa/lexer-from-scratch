# get_next_token

Ini adalah sebuah fungsi yang menggeser


1. **`jika whitespace`** maka akan memanggil fungsi skip_whitespace dan lanjut ke karakter berikutnya

2. **`jika komentar`** maka akan memanggil fungsi skip_comment dan lanjut ke karakter berikutnya

3. **`jika ..`** return token RANGE

4. **`jika boolean`** maka panggil fungsi read_boolean dan return token BOOLEAN

5. **`jika angka negatif`** maka panggil fungsi readNumber dan return token NUMBER

6. **`jika ada pembuka string ' atau "`** maka panggil panggil fungsi readString dan kembalikan token STRING

7. **`jika angka biasa`** maka panggil fungsi readNumber dan return token NUMBER

8. **`jika identifier`** maka panggil fungsi readIdentifier dan return token IDENTIFIER

9. **`jika operator aritmatika`** maka kembalikan token OPERATOR dan valuenya sesuai operator

10. **`jika operator assignment atau comparison`** maka return token ASSIGN atau COMPARISON

11. **`jika single character`** maka return token SEMICOLON, PARENT, BRACE, COMMA, COLON, atau, BRACKET

12. **`setelah semua string selesai`** maka return token END_OF_FILE