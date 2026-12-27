#include <stdio.h>
#include <math.h>
int main(){
    // y = ax^2 + bx + c
    float a , b ,c , d;
    printf("Enter the value of a , b and c : \n");
    scanf("%f %f %f" , &a , &b , &c);
    d = b*b - 4*a*c;
    float root1 , root2 , imaginary , real;
     
    if(d==0){
     root1 = ((-1)*(b))/(2*a);
     root2 = root1;
    }
    else if(d>0){
    root1 = ((-1)*(b) + sqrt(d))/(2*a);
    root2 = ((-1)*(b) - sqrt(d))/(2*a);
    }
    else
    {
      real = ((-1)*(b))/(2*a);
      imaginary = sqrt(-d)/(2*a);
      printf("Root1 : %f + %.3fi \n" , real , imaginary);
      printf("Root1 : %f - %.3fi \n" , real , imaginary);
      return 0;
    }
    printf("Root1 : %f \n" , root1);
    printf("Root1 : %f \n" , root1);
    return 0;
}