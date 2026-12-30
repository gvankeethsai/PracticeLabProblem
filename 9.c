#include <stdio.h>
void preview(float amount , float balance , int type ){
    if(type ==1) //deposit
    balance+=amount;
    else if(type==2){ //withdraw
        if(amount>balance){
            printf("Insufficient Funds \n");
            return;
        }
        else
        balance-=amount;
    }
    else{
    printf("Invalid Transaction type! \n");
    return;}
    printf("The Preview of Balance is %f \n "  , balance);
    }

void confirm(float amount , float *balance , int type ){
    if(type ==1) //deposit
    *balance+=amount;
    else if(type==2){ //withdraw
        if(amount>*balance){
            printf("Insufficient Funds \n");
            return;
        }
        else
        *balance-=amount;
    }
    else{
    printf("Invalid Transaction type! \n");
    return;}
    printf("The Actual Balance is %f \n "  , *balance);
    }
    int main()
    {
        float amount , balance = 5000;
        int type, choice;
        do{
        printf("-----ATM MENU------\n");
        printf("1.Preview\n");
        printf("2.Confirm\n");
        printf("3.End\n");
        printf("Enter your Choice \n");
        scanf("%d",&choice);
        if(choice<=0||choice>3)
        {
            printf("Invalide input!");
            return 0;
        }
        if(choice==3){
            printf("Thank You!!");
            return 0;
        }
         printf("Enter the Amount : \n");
        scanf("%f",&amount);
        printf("Enter the Transaction Type : \n");
        scanf("%d",&type);
        if(choice==1)
        preview(amount,balance,type);
        else if(choice==2)
        confirm(amount,&balance,type);
        
    }while(choice!=3);
    return 0;
}
