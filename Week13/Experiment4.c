#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n1, n2, i;

    
    printf("Enter the initial number of elements: ");
    scanf("%d", &n1);

    ptr = (int *)malloc(n1 * sizeof(int));

    
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    printf("Enter %d elements:\n", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &ptr[i]);
    }

    
    printf("\nEnter the new total size of the array: ");
    scanf("%d", &n2);

    ptr = (int *)realloc(ptr, n2 * sizeof(int));

    
    if (ptr == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }

     
    if (n2 > n1) {
        printf("Enter %d more elements:\n", n2 - n1);
        for (i = n1; i < n2; i++) {
            scanf("%d", &ptr[i]);
        }
    }

    
    printf("\nElements in the array after realloc():\n");
    for (i = 0; i < n2; i++) {
        printf("%d ", ptr[i]);
    }
    printf("\n");

    
    free(ptr);

    return 0;
}
