#include <stdio.h>
int main(){
    float fahrenheit , celcius;
    printf("Enter the Tempertature in Fahrenheit : ");
    scanf("%f" , &fahrenheit);
    celcius = (fahrenheit-32)*(5.0/9.0);
    printf("The temperature in Celcius is %.2f \n" , celcius);
    printf("Enter the Tempertature in celcius : ");
    scanf("%f" , &celcius);
    fahrenheit=(9.0/5.0)*celcius+32;
    printf("The temperature in fahrenheit is %.2f \n " , fahrenheit);
    return 0;

}
