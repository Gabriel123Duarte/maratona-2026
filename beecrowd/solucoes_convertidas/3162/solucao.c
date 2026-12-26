#include <stdio.h>
#include <stdlib.h>
int main(void){
    int n,i,j; long long (*p)[3],dx,dy,dz,d,best;
    if(scanf("%d",&n)!=1) return 0;
    p=malloc((size_t)n*sizeof *p);
    for(i=0;i<n;i++) scanf("%lld%lld%lld",&p[i][0],&p[i][1],&p[i][2]);
    for(i=0;i<n;i++){
        best=2501;
        for(j=0;j<n;j++) if(i!=j){
            dx=p[i][0]-p[j][0]; dy=p[i][1]-p[j][1]; dz=p[i][2]-p[j][2];
            if(dx < -50 || dx>50 || dy < -50 || dy>50 || dz < -50 || dz>50) continue;
            d=dx*dx+dy*dy+dz*dz; if(d<best) best=d;
        }
        puts(best<=400?"A":best<=2500?"M":"B");
    }
    free(p); return 0;
}
