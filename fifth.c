#include<stdio.h>
void main(){
    char ch[100],t;
    int i;
    printf("Enter the string:");
    fgets(ch,100,stdin);
    printf("Enter the char for first occurance:");
    scanf("%c",&t);
    for(i=0;ch[i]!='\0';i++){
        if(ch[i]==t){
            break;
        }
    }
    printf("The first occurance of %c is %d index",t,i);
}