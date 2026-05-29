#include <stdio.h>
#include <ctype.h>  
int main() {
    char ch;
    int word_count = 0;       
    int in_word = 0;          
    printf("Input text:\n");
    while ((ch = getchar()) != EOF) {
        if (isspace(ch)) {
            in_word = 0;  
        } else {
            if (in_word == 0) {
                word_count++;
                in_word = 1;
            }
        }
    }
    printf("There are %d words appeared in the text.\n", word_count);
    return 0;
}


