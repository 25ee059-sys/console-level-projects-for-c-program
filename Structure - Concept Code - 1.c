/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>


    struct Student{
        long int reg_no;
        char name[20];
        char DOB[30];
};
int main(){
    struct Student s1={710725105042,"Haritha","04/10/2007"};
    struct Student s2;
    s2.reg_no= 710725105059;
    strcpy(s2.name,"Sudharshini");
    strcpy(s2.DOB,"27/08/2007");
    printf("%ld %s %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%ld %s %s\n",s2.reg_no,s2.name,s2.DOB);
    
    return 0;
}