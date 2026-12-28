#include <stdio.h>
#include <math.h>

int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    printf("square of %d is : %.2f\n", n, pow(n,2));

    return 0;

}
