#include<stdio.h>
void main(){
    char ch[100];
    int i;
    printf("Enter the  string:");
    fgets(ch,100,stdin);
    for(i=0;ch[i]!='\0';i++){
        if(ch[i]=='a'){
            ch[i]='e';
        }
        else if(ch[i]=='e'){
            ch[i]='i';
        }
        else if(ch[i]=='i'){
            ch[i]='o';
        }
        else if(ch[i]=='o'){
            ch[i]='u';
        }
        else if(ch[i]=='u'){
            ch[i]='a';
        }
    }
    printf("%s",ch);
}