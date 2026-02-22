#include<stdio.h>
#include<string.h>
void swap(int *,int);
void main(){
    int n,i;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter the %dth no:",i);
        scanf("%d",&arr[i]);
    }
    swap(arr,n);
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
void swap(int *p,int n){
    int *i,t;
    for(i=p;i<p+n-1;i=i+2){
        t=*i;
        *i=*(i+1);
        *(i+1)=t;
    }
}