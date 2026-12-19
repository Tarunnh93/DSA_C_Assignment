#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node* build(){int x;scanf("%d",&x);if(x==-1)return NULL;
 Node*n=malloc(sizeof(Node));n->v=x;n->l=build();n->r=build();return n;}
int mirror(Node*a,Node*b){if(!a||!b)return a==b;
 return a->v==b->v&&mirror(a->l,b->r)&&mirror(a->r,b->l);}
int main(){Node*r=build();printf("%s\n",mirror(r?r->l:NULL,r?r->r:NULL)?"Symmetric":"Not symmetric");return 0;}
