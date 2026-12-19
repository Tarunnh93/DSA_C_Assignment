#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*next;}Node;
int main(){
    int n,k,x,len=0;Node *h=NULL,*tail=NULL,*t;
    scanf("%d%d",&n,&k);
    while(n--){scanf("%d",&x);t=malloc(sizeof(Node));t->data=x;t->next=NULL;
        if(!h)h=t;else tail->next=t;tail=t;len++;}
    if(h&&len>1){k%=len;tail->next=h;int steps=len-k;
        t=h;while(--steps)t=t->next;h=t->next;t->next=NULL;}
    for(t=h;t;t=t->next)printf("%d ",t->data);
    printf("\n");return 0;
}
