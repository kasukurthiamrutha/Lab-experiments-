#include <stdio.h>
#include <string.h>

int main() {
    char binary[50], onesComp[50], twosComp[50];
    int i, length, carry = 1;

    
    printf("Enter a binary number: ");
    scanf("%s", binary);

    length = strlen(binary);
    for (i = 0; i < length; i++) {
        if (binary[i] == '0') {
            onesComp[i] = '1';
        } else if (binary[i] == '1') {
            onesComp[i] = '0';
        } else {
            printf("Invalid binary input!\n");
            return 1;
        }
    }
    onesComp[length] = '\0';

    
    for (i = length - 1; i >= 0; i--) {
        if (onesComp[i] == '1' && carry == 1) {
            twosComp[i] = '0';
        } else if (onesComp[i] == '0' && carry == 1) {
            twosComp[i] = '1';
            carry = 0;
        } else {
            twosComp[i] = onesComp[i];
        }
    }
    twosComp[length] = '\0';

    
    printf("Original Binary: %s\n", binary);
    printf("1's Complement : %s\n", onesComp);
    printf("2's Complement : %s\n", twosComp);

    return 0;
}
