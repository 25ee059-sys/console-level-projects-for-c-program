/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <stdio.h>
#include <stdbool.h>


bool isPalindrome(int num){
    
    if (num < 0){
        return false;
    }

    int original = num;
    long long reversed = 0; 

    while (num > 0){
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }

    return original == reversed;
}

int main(){
    int num;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    if (isPalindrome(num)){
        printf("%d is a palindrome.\n", num);
    } else {
        printf("%d is not a palindrome.\n", num);
    }

    return 0;
}


    
