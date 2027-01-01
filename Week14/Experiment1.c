#include <stdio.h>


struct Student {
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main() {
    int n, i, j;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    
    struct Student s[n];

    
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Enter student name: ");
        scanf("%s", s[i].name);

        s[i].total = 0; 

        printf("Enter marks for 5 subjects:\n");
        for (j = 0; j < 5; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

      
        s[i].average = s[i].total / 5.0;
    }

    
    printf("\n================ STUDENT RESULTS ================\n");
    for (i = 0; i < n; i++) {
        printf("\nStudent %d: %s\n", i + 1, s[i].name);
        printf("Total Marks: %d\n", s[i].total);
        printf("Average Marks: %.2f\n", s[i].average);
    }

    return 0;
}
