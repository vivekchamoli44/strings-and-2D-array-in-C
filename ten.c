#include<stdio.h>
#include<string.h>
void main(){
    char ch[100];
    char ch1[50];
    printf("Enter the string:");
    fgets(ch,100,stdin);
    printf("Enter the substring:");
    scanf("%s",ch1);
    int l2=strlen(ch1),c=0,f=0,i,j,k;
    for(i=0;ch[i]!='\0';i++){
        if((i==0&&ch[i]==ch1[0])||(ch[i-1]==' ' &&ch[i]==ch1[0])){
            f=0;
            for(j=i,k=0;ch[j]!=' ';j++){
                if(ch[i]==ch1[k]){
                    f++;
                }
                if(f==l2){
                    c++;
                }
            }
        }
    }
    printf("no of substring appear=%d",c);
}