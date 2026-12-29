#include <stdio.h>
int main()
{
    int branches, products,units;
    float price, revenue, totalRevenue;
    printf("Enter the number of branches: ");
    scanf("%d", &branches);
    for (int b = 1; b <= branches; b++)
    {
        totalRevenue = 0;
        printf("\nBranch %d\n", b);
        printf("Enter the number of products: ");
        scanf("%d", &products);
        for (int p = 1; p <= products; p++)
        {
            printf("\nProduct %d\n", p);
            printf("Enter units shipped: ");
            scanf("%d", &units);
            printf("Enter revenue per unit: ");
            scanf("%f", &price);
            revenue = units * price;
            totalRevenue = totalRevenue + revenue;
            printf("Product Revenue: Rs. %.2f\n", revenue);
        }
        printf("\nTotal Revenue of Branch %d: Rs. %.2f\n", b, totalRevenue);
    }
    return 0;
}
