#include <stdio.h>


int sumOfSeries(int n) {
    if (n == 0) {
        return 0; 
    }
    return n + sumOfSeries(n - 1); 
}

int main() {
    int n;

    printf("Enter a positive integer (n): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
    } else {
        int result = sumOfSeries(n);
        printf("Sum of the series 1 + 2 + ... + %d = %d\n", n, result);
    }

    return 0;
}
