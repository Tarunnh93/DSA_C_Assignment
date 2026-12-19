#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node* build(){int x;scanf("%d",&x);if(x==-1)return NULL;
 Node*n=malloc(sizeof(Node));n->v=x;n->l=build();n->r=build();return n;}
int main(){Node*r=build(),*q[3000];int f=0,b=0;q[b++]=r;
 printf("Level order:");while(f<b){Node*t=q[f++];if(t){printf(" %d",t->v);
 if(t->l)q[b++]=t->l;if(t->r)q[b++]=t->r;}}
 printf("\n");return 0;}
