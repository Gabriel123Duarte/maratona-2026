/*input 
3

2 3 5
*/

#include <stdio.h>
#include <stdbool.h>

bool isHappy(int n) {
	if(n == 1) return true;
	int aux = n;
	int mp[811] = {0};
	if(n >= 0 && n < 811) mp[n] = 1;
	do {
		int sum = 0;
		while(aux) {
			sum += (aux%10)*(aux%10);
			aux /= 10;
		}
		aux = sum;
		if(mp[aux])
			break;
		mp[aux]++;
		// cout << aux << " " << n << endl;
	}while(aux != 1 && aux != n);
	return aux == 1;
}

int main(){
	int ans = 0;
	int n, x;
	scanf("%d", &n);
	while(n--){
		scanf("%d", &x);
		ans += isHappy(x);
	}
	printf("%d\n", ans);
	return 0;
}
