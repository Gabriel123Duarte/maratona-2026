/*input 

3

3629

1519

2122
*/

#include <stdio.h>
#include <math.h>

int main(){
	int n;
	scanf("%d", &n);
	while(n--) {
		int a;
		scanf("%d", &a);

		double r = sqrt(a/(4*3.14));
		if (r < 12)
			printf("vermelho = R$ %.2lf\n", 0.09*a);
		else if (r <= 15)
			printf("azul = R$ %.2lf\n", 0.07*a);
		else
			printf("amarelo = R$ %.2lf\n", 0.05*a);
	}
	
		
	return 0;
}
// A = 4 * pi * r * r
// r*r = 4*pi/A
//
