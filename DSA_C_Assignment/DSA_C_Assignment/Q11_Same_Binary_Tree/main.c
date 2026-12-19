#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node* build(){int x;scanf("%d",&x);if(x==-1)return NULL;
 Node*n=malloc(sizeof(Node));n->v=x;n->l=build();n->r=build();return n;}
int same(Node*a,Node*b){if(!a||!b)return a==b;
 return a->v==b->v&&same(a->l,b->l)&&same(a->r,b->r);}
int main(){Node*a=build(),*b=build();printf("%s\n",same(a,b)?"Same":"Not same");return 0;}
