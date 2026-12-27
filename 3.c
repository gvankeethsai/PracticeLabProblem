#include <stdio.h>
int main(){
    float marks ;
    char grade;
    printf("Enter your marks :  \n");
    scanf("%f",&marks);
    if(marks<0){
        printf("Invalid Input !!");
        return 0;
    }
       
    if(marks>=90)
       grade = 'A';
    else if(marks<90 && marks >=70)
       grade = 'B'; 
    else if(marks<70 && marks >=60)
       grade = 'C'; 
    else if(marks<60 && marks >=50)
       grade = 'D';   
    else if (marks<50)
       grade = 'F'; 
    printf("Your grade is %c " , grade);
    return 0;
}