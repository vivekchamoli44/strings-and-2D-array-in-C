#include<stdio.h>
void spaces(char []);
void main(){
    char ch[100];
    printf("Enter the string:");
    fgets(ch,100,stdin);
    spaces(ch);
    printf("%s",ch);
}
void spaces(char ch[]){
    int i,j;
    for(i=0;ch[i]!='\0';i++){
        if(ch[i]==' '){
            for(j=i+1;ch[j]!='\0';j++){
                ch[j-1]=ch[j];
            }
        }
    }
}