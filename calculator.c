/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int add(int a, int b){ return a + b;}
int sub(int a, int b){ return a - b;}
int mul(int a, int b){ return a * b;}
int div(int a, int b){ return a / b;}

int main(){
    int choice, a, b;

    while (1){ // Runs until the exit condition is met
        printf("\n1.Add  2.Sub  3.Mul  4.Div  5.Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 5){
            break; // Condition becomes false, loop stops
        }
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        switch (choice){
            case 1: printf("Result = %d\n", add(a, b)); 
            break;
            case 2: printf("Result = %d\n", sub(a, b)); 
            break;
            case 3: printf("Result = %d\n", mul(a, b)); 
            break;
            case 4: printf("Result = %d\n", div(a, b)); 
            break;
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}



        

    

