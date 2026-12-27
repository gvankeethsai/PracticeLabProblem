#include <stdio.h>

// Call by Value: Uses a copy of balance
void previewBalance(float balance, float amount)
{
    printf("Preview Balance = %.2f", balance + amount);
}

// Call by Reference: Uses pointer to update actual balance
void updateBalance(float *balance, float amount)
{
    *balance += amount;
}

int main()
{
    float balance = 5000, amount;
    int choice;

    printf("Enter amount: ");
    scanf("%f", &amount);

    printf("1.Preview  2.Confirm: ");
    scanf("%d", &choice);

    if (choice == 1)
        previewBalance(balance, amount);
    else if (choice == 2)
        updateBalance(&balance, amount);

    printf("\nFinal Balance = %.2f", balance);
    return 0;
}
