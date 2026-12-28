/*C_program to calculate the average of 3 numbers*/


#include <stdio.h>
int main()
{
    int a,b,c;
    int avg;
   

    printf("Enter the Numbers a,b,c:");

    scanf("%d %d %d", &a, &b, &c);
    avg=(a+b+c)/3; 

    printf("Average value: %d \n", avg);

return(0);


}
