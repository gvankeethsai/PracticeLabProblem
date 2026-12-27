#include <stdio.h>
float DiscountAmount(float Amount){
    float discount,finalAmount;
    if(Amount<1000)
    discount = 0;
    else if(Amount>=1000&&Amount<=5000)
    discount = 0.05 * Amount;
    else
    discount = 0.1 * Amount;
    finalAmount = Amount - discount;
    return finalAmount;
}
int main(){
    float initialAmount , finalAmount;
    printf("Enter the Initial Amount to be paid : \n");
    scanf("%f",&initialAmount);
    if(initialAmount<0){
        printf("Invalid Input!! \n");
        return 0;
    }
    finalAmount=DiscountAmount(initialAmount);
    printf("The Final Amount to be Paid : $%.3f \n" ,finalAmount);
    return 0;
}