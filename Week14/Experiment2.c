#include <stdio.h>
#include <string.h>


struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    
    struct Student s1, s2;

    
    printf("Enter Student Roll Number: ");
    scanf("%d", &s1.rollNo);

    printf("Enter Student Name: ");
    scanf(" %[^\n]s", s1.name); 

    printf("Enter Student Marks: ");
    scanf("%f", &s1.marks);

    
    s2 = s1;

    
    printf("\n--- Copied Student Details (from s2) ---\n");
    printf("Roll Number : %d\n", s2.rollNo);
    printf("Name        : %s\n", s2.name);
    printf("Marks       : %.2f\n", s2.marks);

    return 0;
}
