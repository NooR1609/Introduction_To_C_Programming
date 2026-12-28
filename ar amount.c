/* C program that stores 7 days of transactions and calculates 
1. highest amount 
2. lowest amount 
3. the count of amounts that are multiples of 50. */


#include <stdio.h>
int main()
{
    int ar[7];
    int highest = 0;
    int lowest = 0;
    int multiple_50 = 0;

    printf("Enter transaction amounts for 7 days:\n");

    for(int i=0; i<7; i++){

        printf("day %d :", i+1);
        scanf("%d", &ar[i]);

    }
    
    highest = ar[0];
    lowest = ar[0];

    for (int i=0; i<7; i++){

        if(ar[i]> highest){
            highest= ar[i];
        }

        if(ar[i]< lowest){
            lowest = ar[i];
        }
        
        if(ar[i] %50 == 0){
            multiple_50++;
        }
    }
    printf("\n--- 7-Day Transaction History ---\n");

    for(int i =0; i<7; i++){
        printf("Day %d: %d\n", i+1, ar[i]);
    }

    printf("1. Highest Amount: %d\n", highest);
    printf("2. Lowest Amount: %d\n", lowest);
    printf("3. Number of amounts that are multiples of 50: %d\n", multiple_50);

    return 0;

}
