#include <stdio.h>
int main(){
    float hra , da , grossSalary ,baseSalary,tax,netSalary;
    printf("Enter your Base Salary : \n");
    scanf("%f",&baseSalary);
    hra = 0.24*baseSalary;
    da = 0.05*baseSalary;
    grossSalary = baseSalary + hra + da;
    if(grossSalary>=0 && grossSalary<=400000)
    tax = 0;

    else if(grossSalary>400000 && grossSalary<=800000)
    tax = 0.05*grossSalary;

    else if(grossSalary>800000 && grossSalary<=1200000)
    tax = 0.1*grossSalary;

    else if(grossSalary>1200000 && grossSalary<=1600000)
    tax = 0.15*grossSalary;

    else if(grossSalary>1600000 && grossSalary<=2000000)
    tax = 0.2*grossSalary;

    else if(grossSalary>2000000 && grossSalary<=2400000)
    tax = 0.25*grossSalary;

    else 
    tax = 0.3*grossSalary;
    
    netSalary = grossSalary - tax;

    printf("------Payment Slip---------\n");
    printf("----------------------------\n");
    printf("Base Salary : %.3f \n", baseSalary);
    printf("-----------------------------\n");
    printf("HRA(24%%)   : %.3f \n", hra);
    printf("DA(5%%)     : %.3f \n", da);
    printf("Gross Salary: %.3f \n",grossSalary);
    printf("Tax Payable : %.3f \n",tax);
    printf("-----------------------------\n");
    printf("Net Salary  : %.3f \n", netSalary);
    printf("-----------------------------\n");
    return 0;
    

}
