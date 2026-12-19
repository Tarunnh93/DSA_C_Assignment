#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
typedef struct{Node **a;int n;}List;
Node* clone(Node*t){if(!t)return NULL;Node*n=malloc(sizeof(Node));n->v=t->v;n->l=clone(t->l);n->r=clone(t->r);return n;}
List gen(int lo,int hi){
    List out={NULL,0}; int cap=0;
    if(lo>hi){out.a=malloc(sizeof(Node*));out.a[0]=NULL;out.n=1;return out;}
    for(int x=lo;x<=hi;x++){
        List L=gen(lo,x-1),R=gen(x+1,hi);
        for(int i=0;i<L.n;i++)for(int j=0;j<R.n;j++){
            if(out.n==cap){cap=cap?cap*2:8;out.a=realloc(out.a,cap*sizeof(Node*));}
            Node*t=malloc(sizeof(Node));t->v=x;t->l=clone(L.a[i]);t->r=clone(R.a[j]);out.a[out.n++]=t;
        }
    }
    return out;
}
void print(Node*t){if(!t){printf("# ");return;}printf("%d ",t->v);print(t->l);print(t->r);}
int main(){int n;scanf("%d",&n);List all=gen(1,n);
    for(int i=0;i<all.n;i++){printf("Tree %d: ",i+1);print(all.a[i]);printf("\n");}
    printf("Total trees: %d\n",all.n);return 0;
}
