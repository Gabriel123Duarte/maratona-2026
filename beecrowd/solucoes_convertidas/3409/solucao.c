/*input 
7 60
30 15
10 12
12 18
12 10
15 8
18 19
22 23
*/

#include <stdio.h>

int main(){
	int n, c;
	scanf("%d%d", &n, &c);
	int dp[c+1];
	for(int j = 0; j <= c; j++) dp[j] = 0;
	for(int i = 1; i <= n; i++){
		int p, w;
		scanf("%d%d", &p, &w);
		for(int j = c; j >= w && j >= 1; j--) {
			if(p + dp[j-w] > dp[j])
				dp[j] = p + dp[j-w];
		}
	}

	printf("%d\n", dp[c]);
	return 0;
}
