#include <stdio.h>


struct Book {
    int book_id;
    char title[100];
    char author[100];
    float price;
};

int main() {
    struct Book b;

  
    printf("Enter Book ID: ");
    scanf("%d", &b.book_id);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", b.title);  

    printf("Enter Author Name: ");
    scanf(" %[^\n]", b.author); 

    printf("Enter Book Price: ");
    scanf("%f", &b.price);

    
    printf("\n--- Book Details ---\n");
    printf("Book ID : %d\n", b.book_id);
    printf("Title   : %s\n", b.title);
    printf("Author  : %s\n", b.author);
    printf("Price   : %.2f\n", b.price);

    return 0;
}
