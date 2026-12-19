#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*next;}Node;
int main(){
    int n,x;Node *h=NULL,*tail=NULL,*a,*b,*p=NULL;
    scanf("%d",&n);
    while(n--){scanf("%d",&x);Node*t=malloc(sizeof(Node));t->data=x;t->next=NULL;
        if(!h)h=t;else tail->next=t;tail=t;}
    Node dummy={0,h};p=&dummy;
    while(p->next&&p->next->next){
        a=p->next;b=a->next;a->next=b->next;b->next=a;p->next=b;p=a;
    }
    for(a=dummy.next;a;a=a->next)printf("%d ",a->data);
    printf("\n");return 0;
}
