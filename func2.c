/*Function by user input*/

#include <stdio.h>

//declaration/prototype

void namaste();
void bonjour();

// function definition

void namaste(){
    printf("Namaste!\n");

}

void bonjour(){
    printf("Bonjour\n");
}

int main(){

    char ch;

    printf("Enter i for India and f for French:");

    scanf("%c", &ch);

    if(ch== 'i'){
        
        namaste();    //func call
    }
    else if(ch == 'f'){
        
        bonjour();  //func call
    }
    else{
        printf("Invalid Input");
    }

    return 0;
}

