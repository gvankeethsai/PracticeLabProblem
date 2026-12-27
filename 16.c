#include <stdio.h>
int main()
{
    int bookID[100], n, key;
    int low, high, mid, found = 0;
    printf("Enter the number of books: ");
    scanf("%d", &n);
    printf("Enter Book IDs in ascending order:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &bookID[i]);
    }
    printf("Enter the Book ID to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    // Binary Search
    while (low <=high)
    {
        mid = (low + high) / 2;
        if (bookID[mid] == key)
        {
            found = 1;
            break;
        }
        else if (key < bookID[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    if (found == 1)
    {
        printf("Book ID %d is available in the bookshelf.\n", key);
        printf("Book found at position %d.\n", mid + 1);
    }
    else
    {
        printf("Book ID %d is not available in the bookshelf.\n", key);
    }
    return 0;
}
