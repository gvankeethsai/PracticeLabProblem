#include <stdio.h>
int main(){
    int numberOfTerms;
    printf("Enter the Number of readings : \n");
    scanf("%d",&numberOfTerms);
    float timings[numberOfTerms] , temp;

    for(int i =0;i<numberOfTerms;i++){
        printf("Enter the Recordings : \n ");
        scanf("%f" , &timings[i]);
    }
    for(int i = 0;i<numberOfTerms-1;i++)
    for(int j  = 0;j<numberOfTerms-i-1;j++){
        if(timings[j]<timings[j+1]){
            temp = timings[j];
            timings[j] = timings[j+1];
            timings[j+1] = temp;
        }
    }
    for(int i =0;i<numberOfTerms;i++){
        printf("%.1f " , timings[i]);
    }
    return 0;
}