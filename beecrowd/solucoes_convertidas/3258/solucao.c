#include <stdio.h>
#include <stdlib.h>
typedef struct {double ratio; int w,k;} Piece;
static int greater(Piece a,Piece b){
    if(a.ratio!=b.ratio) return a.ratio>b.ratio;
    if(a.w!=b.w) return a.w>b.w;
    return a.k>b.k;
}
static void down(Piece *h,int n,int i){
    Piece t;int l,r,j;
    for(;;){
        l=2*i+1;r=l+1;j=i;
        if(l<n && greater(h[l],h[j])) j=l;
        if(r<n && greater(h[r],h[j])) j=r;
        if(j==i) break;
        t=h[i];h[i]=h[j];h[j]=t;i=j;
    }
}
int main(void){
    double t,mn=1e100;int n,i,w,ans=0;Piece *h;
    if(scanf("%lf%d",&t,&n)!=2) return 0;
    h=malloc((size_t)n*sizeof *h);
    for(i=0;i<n;i++){scanf("%d",&w);h[i].w=w;h[i].k=1;h[i].ratio=(double)w;if(w<mn)mn=w;}
    for(i=n/2-1;i>=0;i--) down(h,n,i);
    while(mn/h[0].ratio<=t){
        h[0].k++;h[0].ratio=(double)h[0].w/h[0].k;
        if(h[0].ratio<mn)mn=h[0].ratio;
        down(h,n,0);ans++;
    }
    printf("%d\n",ans);free(h);return 0;
}
