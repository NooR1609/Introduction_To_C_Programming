/* Write an if-else that prints Empty when balance is zero; otherwise prints Balance available. Use a
comparison operator. */

#include <stdio.h>
int main()
{
    int balance;
    printf("Enter the Balance:");
    
    scanf("%d", &balance);
    
    if (balance==0){
         printf("empty.");
        }
        
    else {
        printf("Balance is available.");
    }

return 0;

}



