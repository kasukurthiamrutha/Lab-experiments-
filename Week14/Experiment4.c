#include <stdio.h>


union Data {
    int i;
    char c;
    float f;
};

int main() {
    union Data data;

    
    printf("Enter an integer value: ");
    scanf("%d", &data.i);
    printf("Value of i: %d\n\n", data.i);

    
    printf("Enter a character value: ");
    scanf(" %c", &data.c); 
    printf("Value of c: %c\n\n", data.c);

    
    printf("Enter a float value: ");
    scanf("%f", &data.f);
    printf("Value of f: %.2f\n\n", data.f);

    
    printf("--- Observing all members at the end ---\n");
    printf("Integer (i): %d (corrupted)\n", data.i);
    printf("Character (c): %c (corrupted)\n", data.c);
    printf("Float (f): %.2f (valid)\n", data.f);

    return 0;
}
