/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
struct Student
{
    int id;
    union
    {
        int marks;
        char grade;
    }result;
};
int main(){
    struct Student s;
    s.id=103;
    s.result.marks=90;
    printf("ID:%d\n",s.id);
    printf("Marks:%d\n",s.result.marks);
    return 0;
}