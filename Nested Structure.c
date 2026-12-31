/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

struct Address {
    int door_no;
    char city[30];
    long pincode;
};

struct employee {
    int id;
    char name[30];
    double salary;
    struct Address address;
};

int main(void) {
    struct employee e1 = {101, "Haritha", 500000, {335, "karur", 641035}};
    struct employee e2 = {102, "Suji", 500000, {336, "karur", 641036}};

    struct employee *ptr = &e1;
    printf("name:%s\n", ptr->name);
    printf("ID:%d\n", ptr->id);
    printf("salary:%f\n", ptr->salary);
    printf("city:%s\n", ptr->address.city);
    printf("pincode:%ld\n", ptr->address.pincode);

    ptr->salary = 50000;
    ptr->id = 101;
    printf("updated salary=%f\n", e1.salary);
    printf("updated id=%d\n", e1.id);

    ptr = &e2;
    printf("name:%s\n", ptr->name);
    printf("ID:%d\n", ptr->id);
    printf("salary:%f\n", ptr->salary);
    printf("city:%s\n", ptr->address.city);
    printf("pincode:%ld\n", ptr->address.pincode);

    return 0;
}