#include <stdio.h>
int main(){
    int n,k,a[100005],q[100005],f=0,b=0;
    scanf("%d%d",&n,&k);for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int i=0;i<n;i++){
        while(f<b&&q[f]<=i-k)f++;
        while(f<b&&a[q[b-1]]<=a[i])b--;
        q[b++]=i;
        if(i>=k-1)printf("%d ",a[q[f]]);
    }
    printf("\n");return 0;
}
