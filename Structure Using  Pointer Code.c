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
int main(){
    struct Student s1 = {
        101,"Suji",89.5
};
   struct Student *ptr;
   ptr = &s1;
   printf("STUDENT DETAILS\n");
   printf("ID:%d\n",ptr->id);
   printf("Name:%s\n",ptr->name);
   printf("Mark:%.2f\n",ptr->mark);
   ptr->mark = 95.0;
   printf("\nUpdated Mark:%.2f\n",s1.mark);
   return 0;
}