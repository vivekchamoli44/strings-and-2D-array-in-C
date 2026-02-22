#include<stdio.h>
void main(){
    int m,n,sum=0,c=0,i,j,avg;
    printf("Enter the no  of rows and cols:");
    scanf("%d%d",&m,&n);
    int a[m][n];
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("Enter the %d%dth term:",i,j);
            scanf("%d",&a[i][j]);
            sum=sum+a[i][j];
        }
    }
    avg=sum/(m*n);
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(a[i][j]>avg){
                c++;
            }
        }
    }
    printf("The sum of all elements:%d\nThe avg:%d\nNos greater than avg:%d",sum,avg,c);
}