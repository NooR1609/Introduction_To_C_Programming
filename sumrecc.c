/*sum of first n natural numbers using recursion */

#include <stdio.h>

int sum(int n);

int main(){

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("sum of 1st %d natural No. is : %d\n", n, sum(n));

    return 0;
}

int sum(int n){

    if(n == 1){
        return 1;
    }


    int sumNm1 = sum(n-1); // sum 1 to n
    int sumN = sumNm1 + n;

    return sumN;

}