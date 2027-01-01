#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    FILE *fp;
    char writeText[100], readText[100];

    
    fp = fopen("sample.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    
    printf("Enter text to write into the binary file: ");
    fgets(writeText, sizeof(writeText), stdin);

    
    fwrite(writeText, sizeof(char), strlen(writeText) + 1, fp);
    fclose(fp);
    printf("Data successfully written to binary file.\n\n");

    
    fp = fopen("sample.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    
    fread(readText, sizeof(char), sizeof(readText), fp);
    fclose(fp);

    
    printf("Data read from the binary file:\n%s", readText);

    return 0;
}
