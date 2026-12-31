#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int *ptr = (int *)malloc(sizeof(int));

    
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    *ptr = 25;
    printf("Value before freeing memory: %d\n", *ptr);
    printf("Address stored in ptr: %p\n", (void *)ptr);

    
    free(ptr);

    
    printf("\nMemory has been freed.\n");
    printf("Address still stored in ptr (Dangling Pointer): %p\n", (void *)ptr);

     
    printf("Value at ptr after free (Undefined/Garbage): %d\n", *ptr);

    
    ptr = NULL;
    printf("Pointer set to NULL: %p\n", (void *)ptr);

    return 0;
}
