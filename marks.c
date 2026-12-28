/* Write an if-else that prints Pass when marks is at least 40; otherwise prints Try again. */

#include <stdio.h>
int main()
{
    int marks;

printf("Enter Marks:");
scanf("%d", &marks);

if(marks>=40) {
    printf("Pass.\n");

}
else {
    printf("Try Again.\n");

}

return 0;

}




