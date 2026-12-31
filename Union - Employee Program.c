/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
union employee{
    int id;
    float salary;
};
int main(){
    union employee e[3];
    for(int i=0;i<3;i++){
        printf("Enter employee ID:");
        scanf("%d",&e[i].id);
    }
    printf("Employee IDs:\n");
    for( int i=0;i<3;i++){
        printf("%d\n",e[i].id);
    }
    return 0;
}