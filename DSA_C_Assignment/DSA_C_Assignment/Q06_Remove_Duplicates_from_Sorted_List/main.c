#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*next;}Node;
int main(){
    int n,x;Node*h=NULL,*tail=NULL,*t,*p;
    scanf("%d",&n);
    while(n--){scanf("%d",&x);t=malloc(sizeof(Node));t->data=x;t->next=NULL;
        if(!h)h=t;else tail->next=t;tail=t;}
    for(t=h;t&&t->next;){
        if(t->data==t->next->data){p=t->next;t->next=p->next;free(p);}
        else t=t->next;
    }
    for(t=h;t;t=t->next)printf("%d ",t->data);
    printf("\n");return 0;
}
