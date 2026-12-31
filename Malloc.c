#include <stdio.h>
#include<stdlib.h>
int main()
{
    int *arr,i,n;
    scanf("%d",&n);
    arr=(int*)malloc(n*sizeof(int));
    
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
}
