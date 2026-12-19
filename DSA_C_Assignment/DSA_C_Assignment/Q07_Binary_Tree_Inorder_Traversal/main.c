#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int data;struct Node*l,*r;}Node;
Node* build(){int x;scanf("%d",&x);if(x==-1)return NULL;
 Node*n=malloc(sizeof(Node));n->data=x;n->l=build();n->r=build();return n;}
void inorder(Node*t){if(t){inorder(t->l);printf("%d ",t->data);inorder(t->r);}}
int main(){Node*root=build();printf("Inorder: ");inorder(root);printf("\n");return 0;}
