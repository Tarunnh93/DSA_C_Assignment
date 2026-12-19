#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data; struct Node *next;}Node;
Node* add(Node *h,int x){Node*n=malloc(sizeof(Node));n->data=x;n->next=NULL;
 if(!h)return n; Node*t=h;while(t->next)t=t->next;t->next=n;return h;}
int main(){
    Node *a=NULL,*b=NULL,*c=NULL,*t; int n,m,x;
    scanf("%d",&n); while(n--){scanf("%d",&x);a=add(a,x);}
    scanf("%d",&m); while(m--){scanf("%d",&x);b=add(b,x);}
    while(a&&b){if(a->data<=b->data){t=a;a=a->next;}else{t=b;b=b->next;}
        t->next=NULL;c=add(c,t->data);}
    while(a){c=add(c,a->data);a=a->next;}
    while(b){c=add(c,b->data);b=b->next;}
    printf("Merged list:");for(t=c;t;t=t->next)printf(" %d",t->data);
    printf("\n");return 0;
}
