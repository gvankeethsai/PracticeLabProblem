#include <stdio.h>
#include <string.h>
int main(){
     char color[7];
     printf("Enter the Traffic Light Color : \n");
     scanf("%s",color);
     if(strcmp(color , "Red") == 0){
        printf("Stop");
     }
    else if(strcmp(color , "Yellow") == 0){
        printf("Get Ready");}
    else if(strcmp(color , "Green") == 0){
        printf("Go");}
    else 
      printf("Invalid Input!!");

    return 0;

}