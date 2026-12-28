/* Write a function to calculate area of square, circle and rectangle */


#include <stdio.h>


float square_Area(float side);
float circle_Area(float rad);
float rectangle_Area(float a, float b);

int main(){
    
    float side;
    printf("Enter Side of Square:");
    scanf("%f", &side);

    float rad;
    printf("Enter radius of circle:");
    scanf("%f", &rad);

    float a;
    printf("Enter length of rectangle:");
    scanf("%f", &a);

    float b;
    printf("Enter width of rectangle:");
    scanf("%f", &b);


    printf("Area of Square: %.2f\n", square_Area(side));

    printf("Area of Circle: %.2f\n", circle_Area(rad));
    
    printf("Area of Rectangle: %.2f\n", rectangle_Area(a,b));

    return 0;
}

float square_Area(float side){
    return side*side;
}

float circle_Area(float rad){
    return 3.14*rad*rad;
}

float rectangle_Area(float a, float b){
    return a*b;
}

