#include <stdio.h>
#include <stdlib.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n, i, found = 0;
    struct Student *ptr;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    
    ptr = (struct Student *)calloc(n, sizeof(struct Student));

    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &(ptr + i)->rollNo);
        printf("Name: ");
        scanf("%s", (ptr + i)->name);
        printf("Marks (out of 100): ");
        scanf("%f", &(ptr + i)->marks);
    }

    
    printf("\n--- List of Failed Students (Marks < 35) ---\n");
    for (i = 0; i < n; i++) {
        if ((ptr + i)->marks < 35) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", 
                   (ptr + i)->rollNo, (ptr + i)->name, (ptr + i)->marks);
            found = 1;
        }
    }

    if (!found) {
        printf("No failed students found.\n");
    }

    
    free(ptr);

    return 0;
}
