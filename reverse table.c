/*Print the table of a number in reverse order:number input by the user*/

#include <stdio.h>
int main(){
    int n;

    printf("Enter a number:");
    scanf("%d", &n);

    printf("\n...Table of %d...\n",n);

    for(int i=10; i>=1; i--){
        
        printf("%d * %d = %d\n", n, i, n*i);

    }

    return 0;
}
