#include<stdio.h>
int main(){
    
    int n=5;
    int m=5;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i%2==1 && j==5){
                printf("%d ",i+1);
            }
            else if(i%2==0 && j==1){
                printf("%d ",i+1);
            }
            else{
                printf("%d ",i);
            }
        }
        printf("\n");
    }
        return 0;
    
}