#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[100];
    char author[100];
    float price;
};

struct Book readBook() {
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.id);
    getchar();
    printf("Enter Book Title: ");
    fgets(b.title, sizeof(b.title), stdin);
    b.title[strcspn(b.title, "\n")] = '\0';
    printf("Enter Author Name: ");
    fgets(b.author, sizeof(b.author), stdin);
    b.author[strcspn(b.author, "\n")] = '\0';
    printf("Enter Price (Rs.): ");
    scanf("%f", &b.price);

    return b;
}

void displayBook(struct Book b) {
    printf("\n--- Book Information ---\n");
    printf("Book ID : %d\n", b.id);
    printf("Title   : %s\n", b.title);
    printf("Author  : %s\n", b.author);
    printf("Price   : Rs. %.2f\n", b.price);
}

int main() {
    struct Book book = readBook();
    displayBook(book);
    return 0;
}
