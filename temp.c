/*Write a function to convert degree celcius into Fahrenheit*/

#include <stdio.h>

float convertTemp(float celsius);

int main(){

    float cel;
    printf("Enter Temp in Degree Celsius:");
    scanf("%f", &cel);

    printf("Temperature in Fahrenheit :%.2f\n", convertTemp(cel));

    return 0;
}

float convertTemp(float celsius){

    float far = (celsius * 9.0/5.0)+32.0;
    return far;
}