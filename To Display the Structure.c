/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
struct Student{
    int id;
    char name[30];
    float mark;
};
void displayStudent(struct Student s){
    printf("Student Details\n");
    printf("ID:%d\n",s.id);
    printf("Name:%s\n",s.name);
    printf("Mark:%.2f\n",s.mark);
}
int main(){
    struct Student s1 = {
        101,"haritha",97.2
    };
displayStudent(s1);
return 0;
}