#include <stdio.h>

int main() {
    char source[100], destination[100];
    char *srcPtr, *destPtr;

    
    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

  
    srcPtr = source;
    destPtr = destination;

    
    while (*srcPtr != '\0') {
        *destPtr = *srcPtr;
        srcPtr++;
        destPtr++;
    }

    
    *destPtr = '\0';

    
    printf("Source string: %s", source);
    printf("Copied string: %s", destination);

    return 0;
}
