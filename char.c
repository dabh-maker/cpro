# include <stdio.h>

int main(void) {
    char letter = 'A';
    printf("The letter is: %c\n", letter, letter);
    letter = letter + 1;
    printf("The next letter is: %c\n", letter, letter); 
    return 0;
}