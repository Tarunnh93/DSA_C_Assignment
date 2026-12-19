#include <stdio.h>
int main(){
    int n,limit,a[100005],mn[100005],mx[100005];
    int mf=0,mb=0,xf=0,xb=0,l=0,ans=0;
    scanf("%d%d",&n,&limit);
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    for(int r=0;r<n;r++){
        while(mb>mf&&a[mn[mb-1]]>a[r])mb--;
        mn[mb++]=r;
        while(xb>xf&&a[mx[xb-1]]<a[r])xb--;
        mx[xb++]=r;
        while(a[mx[xf]]-a[mn[mf]]>limit){
            if(mn[mf]==l)mf++;
            if(mx[xf]==l)xf++;
            l++;
        }
        if(r-l+1>ans)ans=r-l+1;
    }
    printf("%d\n",ans);return 0;
}
