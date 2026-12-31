#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *arr,i,n;
    scanf("%d",&n);
    arr=(int*)calloc(n,sizeof(int));
   
     for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
     }
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
       
    }
     scanf("%d",&n);
     arr=realloc(arr,n*sizeof(int));
    for(i=5;i<n;i++){
        scanf("%d",&arr[i]);
     }
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}

