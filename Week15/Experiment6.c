#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char filename[100];
    char ch;
    int n;
    long length;

    
    printf("Enter the filename: ");
    scanf("%s", filename);
    printf("Enter the number of characters (n) to print from the end: ");
    scanf("%d", &n);

    
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }

    
    fseek(fp, 0, SEEK_END);
    length = ftell(fp);

     
    if (n > length) {
        n = length;
    }

  
    fseek(fp, -n, SEEK_END);

    
    printf("\nLast %d characters of the file:\n", n);
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }
    printf("\n");

    
    fclose(fp);
    return 0;
}
