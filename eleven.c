#include<stdio.h>
void odde(int *,int);
void main(){
    int n,i;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %dth term:",i);
        scanf("%d",&arr[i]);
    }
    odde(arr,n);
    
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
void odde(int *p,int n){
    int *i,*j,t;
    for(i=p,j=p+1;j<p+n;j=j+2,i=i+2){
        t=*i;
        *i=*j;
        *j=t;
    }
}