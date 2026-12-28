/*function*/

#include <stdio.h>

//declaration/prototype

void printhello();
void printbye();



int main(){

    printhello();     //function call

    printbye();



    return 0;
}


// function definition

void printhello(){
    printf("Hello world!\n");
}
void printbye(){
    printf("Good Bye:)\n");
}
