#include <stdio.h>
#include <string.h>

int main(){
   char id[30];
   char record[4][30] = {"ADHAAR1234" , "PAN12345" , "DL7890123","PP24052008"};
   printf("Ener you ID Number : \n");
   scanf("%s",id);
   int verifiedStatus = 0;
   for(int i = 0;i<4;i++)
   {
    if(strcmp(id,record[i])==0){
        verifiedStatus = 1;
        break;
    }  
   }
   if(verifiedStatus)
   printf("Verfication Successfull!");
   else
   printf("Unsuccessfull !!");
   return 0;
}