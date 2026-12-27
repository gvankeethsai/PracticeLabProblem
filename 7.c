#include <stdio.h>
#include <math.h>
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

int NumberOfTermPrecisison;    
float sinx = 0.0 , x; 
int sign = 1.0;
printf("Enter the Number of terms of Approximation : \n");
scanf("%d" ,&NumberOfTermPrecisison);
printf("Enter the value of x in degree: \n");
scanf("%f",&x);
float radian = (3.14/180)*x;
for(int i = 1;i<=NumberOfTermPrecisison;i++)
{
    sinx += (sign*(pow(radian,(2*i - 1))))/factorial(2*i-1);
    sign*=-1.0;

}
printf("The value of Sinx is equal to  %f " , sinx );
return 0;
}


