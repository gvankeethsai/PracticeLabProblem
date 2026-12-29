
#include <stdio.h>

struct Book
{
    char title[50];
    char author[50];
    int year;
};

int main()
{
    struct Book b[100];
    int n, i;

    printf("Enter the number of books: ");
    scanf("%d", &n);

    // Read book details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of Book %d\n", i + 1);

        printf("Enter title: ");
        scanf(" %[^\n]", b[i].title);

        printf("Enter author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Enter publication year: ");
        scanf("%d", &b[i].year);
    }

    // Display book details
    printf("\n--- List of Books ---\n");

    for(i = 0; i < n; i++)
    {
        printf("\nBook %d\n", i + 1);
        printf("Title: %s\n", b[i].title);
        printf("Author: %s\n", b[i].author);
        printf("Publication Year: %d\n", b[i].year);
    }

    return 0;
}
