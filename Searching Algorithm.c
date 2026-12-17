/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int target = 4;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target==arr[i]){
            printf("found");
            return 0;
        }
   }
   return 0;
}
    
    
    

