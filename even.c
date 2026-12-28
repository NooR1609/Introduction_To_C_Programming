/* Correct all errors in this fragment. The intended task is to print the even integers from 2 to
10.
int i;
for (i = 2; i < 10; i = i + 2);
{
printf("%d ", i);
} */

#include <stdio.h>
int main()
{
    int i;
    for(i=2; i<=10; i= i+2)
    {
        printf("%d \n", i);
    }

return 0;

}

