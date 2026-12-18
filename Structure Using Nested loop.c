/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
struct Address{
        int doorNo;
        char city[30];
        int pincode;
};
 struct Employee{
     int id;
     char name[30];
     float salary;
     struct Address address;
}   
int main()
{
    struct employee e1={
        101,
        "Suji",
        34000,
        {37,"coimbatore",641035}
};
    printf("EMPLOYEE DETAILS\n");
    printf("ID:%d\n",e1.id);
    printf("Name:%s\n",e1.name);
    printf("Salary:%2f\n",e1.salary);
    printf("\nADDRESS DETAILS\n");
    printf("DOOR NUMBER:%d\n",e1.address.doorNo);
    printf("CITY:%s\n",e1.address.city);
    printf("PINCODE:%d\n",e1.address.pincode);
    return 0;
}