#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node* build(){int x;scanf("%d",&x);if(x==-1)return NULL;
 Node*n=malloc(sizeof(Node));n->v=x;n->l=build();n->r=build();return n;}
Node *prev=NULL,*first=NULL,*second=NULL;
void check(Node*t){if(!t)return;check(t->l);
 if(prev&&prev->v>t->v){if(!first)first=prev;second=t;}prev=t;check(t->r);}
void print(Node*t){if(t){print(t->l);printf("%d ",t->v);print(t->r);}}
int main(){Node*r=build();check(r);if(first&&second){int x=first->v;first->v=second->v;second->v=x;}
 printf("Recovered inorder: ");print(r);printf("\n");return 0;}
