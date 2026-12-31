#include <stdio.h>

int main() {
    char str[100], rev[100];
    int i, j, length = 0;

    printf("Enter a string: ");
    scanf("%s", str); 

    
    while (str[length] != '\0') {
        length++;
    }

    
    j = length - 1;
    for (i = 0; i < length; i++) {
        rev[i] = str[j];
        j--;
    }
    rev[i] = '\0';  

    printf("Reversed string (without built-in function): %s\n", rev);

    return 0;
}
