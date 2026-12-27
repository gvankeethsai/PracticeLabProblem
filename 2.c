#include <stdio.h>
int main(){
    float unitsConsumed , finalAmount;
    printf("Enter the Amount of units Consumed :  \n");
    scanf("%f",&unitsConsumed);
    if(unitsConsumed<=100)
       finalAmount =unitsConsumed*5.0;
    else if (unitsConsumed>100 && unitsConsumed<=200)
        finalAmount = (unitsConsumed-100)*7.0 + 500;
    else 
        finalAmount = (unitsConsumed-200)*10.0 + 1200;       
    printf("The Final Payable Amount is %.2f " , finalAmount); 
    return 0;
}