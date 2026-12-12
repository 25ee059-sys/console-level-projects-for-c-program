#include <stdio.h>
void swap(int *ptr1,int *ptr2){
    int ptr3= *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = ptr3;
}



void main()
{
    
    int a = 5;
    int b = 10;
    printf("Before swapping  %d %d\n",a,b);
    swap(&a,&b);
    printf("After swapping %d %d",a,b);
}
    
    
    
    
    
    
    
    
    
    
    
    

