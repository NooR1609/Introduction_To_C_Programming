/*Print sum of first n natural numbers and also print them in reverse*/

#include <stdio.h>
int main(){
    int n;
    int sum=0;
    printf("Enter the number:");
    scanf("%d", &n);

   
    for(int i=1; i<=n; i++){
        sum=sum+i;

    }
    printf("sum of first %d natural numbers is = %d\n", n, sum);

    for(int i=n; i>=1; i--){
        printf("%d\n", i);
    }
    
    return 0;
}

