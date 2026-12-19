#include <stdio.h>
#include <string.h>
int main(){
    char s[10005], st[10005]; int top=-1, ok=1;
    scanf("%10000s",s);
    for(int i=0;s[i];i++){
        char c=s[i];
        if(c=='('||c=='['||c=='{') st[++top]=c;
        else if(top<0 || (c==')'&&st[top]!='(') ||
                (c==']'&&st[top]!='[') || (c=='}'&&st[top]!='{')) {ok=0;break;}
        else top--;
    }
    if(top!=-1) ok=0;
    printf("%s\n",ok?"Valid":"Invalid");
    return 0;
}
