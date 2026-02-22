    #include<stdio.h>
    #include<string.h>
    int pall(char []);
    void main(){
        char ch[100],c;
        printf("Enter the string:");
        fgets(ch,100,stdin);
        ch[strcspn(ch, "\n")] = '\0';
        c=pall(ch);
        if(c==1){
            printf("pallandrome");
        }
        else{
            printf("not pallandrome");
        }
    }
    int pall(char ch[]) {
        int i,j,l=strlen(ch),f=0;
        for(i=0,j=l-1;i<j;i++,j--){
            if(ch[i]!=ch[j]){
                f++;
                break;
            }
        }
        if(f==0){
            return 1;
        }
        else{
            return 0;
        }
    }