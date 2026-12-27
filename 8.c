#include <stdio.h>
int main(){
    int mark1 , mark2 , mark3;
    float average;
    printf("Enter your marks of 3 Subjects : \n ");
    scanf("%d %d %d",&mark1 ,&mark2,&mark3);
    average = (mark1+mark2+mark3)/3.0;
    if(average >=40)
       printf("Student passed!! with a average is %.2f" , average);
    else
     printf("Student failed!! with a average is %.2f" , average);   
}