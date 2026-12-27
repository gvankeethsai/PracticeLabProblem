#include <stdio.h>
#include <string.h>
int main()
{
    char password[20];
retry:
    printf("Enter password: ");
    scanf("%s", password);
    if (strcmp(password, "admin123") != 0)
    {
        printf("Incorrect password. Try again.\n");
        goto retry;
    }
    printf("Password correct. Access granted!\n");
    return 0;
}

