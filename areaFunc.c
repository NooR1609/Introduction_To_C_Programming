/* Write a function to calculate area of square, circle and rectangle */


#include <stdio.h>


int square_Area(int side);
int circle_Area(int rad);
int rectangle_Area(int a, int b);
int main(){

    int a = 10;
    int b = 15;
    
    int side = 8;

    int rad = 5;

    printf("Area of Square: %d\n", square_Area(side));

    printf("Area of Circle: %d\n", circle_Area(rad));

    printf("Area of Rectangle: %d\n", rectangle_Area(a,b));

    return 0;
}

int square_Area(int side){
    return side*side;
}

int circle_Area(int rad){
    return 3.14*rad*rad;
}

int rectangle_Area(int a, int b){
    return a*b;
}

