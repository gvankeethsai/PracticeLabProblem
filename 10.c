#include <stdio.h>
int factorial(int n){
 int factorial = 1;  
if(n==0||n==1){
    return 1;
 }
for(int i = 1;i<=n;i++){
    factorial*=i;
}
return factorial;
}
int main(){
    int input;
    int fact;
    printf("Enter the input value : \n");
    scanf("%d",&input);
    if(input<0)
    printf("Invali input !!");
    else 
    {
    fact = factorial(input);
    printf("The factorial value is %d",fact);
    }
    return 0;
}