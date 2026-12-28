/* Largest of three numbers using conditional statements. */

#include <stdio.h>

int main()
 {
    
int a,b,c,largest ;

printf("Enter a, b, c =");
scanf("%d %d %d", &a, &b, &c );

if(a>=b && a>=c){
    largest=a ;}
else if (b>=a && b>=c){
    largest=b ; }
else {
    largest=c ;}

printf("Largest_Number = %d \n", largest);

return 0;

}


