#include <stdio.h>
int main(){
   int age ;
   float baseFare;
   float discountPerCent , finalPayable;
   printf("Enter your age : \n ");
   scanf("%d",&age);
   printf("Enter the Base Fare  : \n ");
   scanf("%f",&baseFare);
   if(age>=0 && age<5)
      discountPerCent = 1.0;
    else if(age>=5 && age<=17)
      discountPerCent = 0.5;
    else if(age>=18 && age<=59)
      discountPerCent = 0.0; 
    else if( age>=60)
      discountPerCent = 0.4;    
    else  {
        printf("Invalid Input !!");
        return 0;
    }
    finalPayable = baseFare - (discountPerCent*baseFare);
    printf("The Final Payable Amount is %.2f" , finalPayable);
    return 0 ;


}