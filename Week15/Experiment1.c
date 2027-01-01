#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fptr;
    char text[200];
    char ch;

    
    fptr = fopen("sample.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter text to write into the file:\n");
    fgets(text, sizeof(text), stdin);

  
    fprintf(fptr, "%s", text);
    fclose(fptr);
    printf("\nData successfully written to sample.txt.\n");

  
    fptr = fopen("sample.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nReading contents from sample.txt:\n");
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }

    fclose(fptr);
    return 0;
}
