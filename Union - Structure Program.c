/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
union Student{
    int rollno;
    float marks;
    char grade;
};
int main(){
    union Student s;
    s.rollno=101;
    printf("Roll No:%d\n",s.rollno);
    s.marks=85.5;
    printf("Marks:%2.f\n",s.marks);
    s.grade='A';
    printf("Grade:%c\n",s.grade);
    return 0;
}
