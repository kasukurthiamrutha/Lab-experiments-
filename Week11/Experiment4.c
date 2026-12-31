#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int upper = 0, lower = 0, digits = 0, others = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    ptr = str;

    
    while (*ptr != '\0') {
        if (*ptr >= 'A' && *ptr <= 'Z') {
            upper++;
        } 
        else if (*ptr >= 'a' && *ptr <= 'z') {
            lower++;
        } 
        else if (*ptr >= '0' && *ptr <= '9') {
            digits++;
        } 
        else if (*ptr != '\n') { 
            
        ptr++;
    }

    printf("\nUppercase letters: %d", upper);
    printf("\nLowercase letters: %d", lower);
    printf("\nDigits: %d", digits);
    printf("\nOther characters: %d\n", others);

    return 0;
}
