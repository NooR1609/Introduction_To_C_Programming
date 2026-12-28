#include <stdio.h>

void printPrice(float value);

int main(){

    float value;
    printf("Enter Value:");
    scanf("%f", &value);

    printf("Actual Price: %.2f\n", value);

    printPrice(value);

    
    return 0;
}

void printPrice(float value){
    value = value + (0.18 * value);
    printf("Final Price : %.2f\n", value);
}
