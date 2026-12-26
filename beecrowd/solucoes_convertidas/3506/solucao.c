#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void){
    int n,i,j,m=0,*a,*b,*pref; unsigned char *p;
    if(scanf("%d",&n)!=1) return 0;
    a=malloc((size_t)n*sizeof *a);b=malloc((size_t)n*sizeof *b);
    for(i=0;i<n;i++){scanf("%d%d",&a[i],&b[i]);if(b[i]>m)m=b[i];}
    p=malloc((size_t)m+1);memset(p,1,(size_t)m+1);p[0]=0;if(m>=1)p[1]=0;
    for(i=2;i<=m/i;i++)if(p[i])for(j=i*i;j<=m;j+=i)p[j]=0;
    pref=malloc(((size_t)m+1)*sizeof *pref);pref[0]=0;
    for(i=1;i<=m;i++)pref[i]=pref[i-1]+p[i];
    for(i=0;i<n;i++)printf("%d\n",pref[b[i]]-(a[i]>0?pref[a[i]-1]:0));
    free(a);free(b);free(p);free(pref);return 0;
}
