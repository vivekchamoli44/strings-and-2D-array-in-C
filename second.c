#include<stdio.h>
void main(){
    char ch[100];
    int i;
    printf("Enter the string");
    fgets(ch,100,stdin);
    for(i=0;ch[i]!='\0';i++){
        if((ch[i-1]==' '&& ch[i]!=' ')||i==0){
            printf("%c ",ch[i]);
        }
    }
}