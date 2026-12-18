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

int main()
{
    struct  Student s[3] = {
        {101,"Nandhu","03/07/2007"},
        {102,"Suji","27/08/2007"},
        {103,"haritha","08/10/2007"}
    };
    printf("%ld %s %s\n",s[0].reg_no,s[0].name,s[0].DOB);
    printf("%ld %s %s\n",s[1].reg_no,s[1].name,s[1].DOB);
    printf("%ld %s %s\n",s[2].reg_no,s[2].name,s[2].DOB);
    return 0;
}