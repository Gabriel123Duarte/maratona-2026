#include <stdio.h>

int main(){
	double a, b, c;
  scanf("%lf %lf %lf", &a, &b, &c);
  // cout << fixed << setprecision(6) << x << endl;
  // cout << fixed << setprecision(6) << y << endl;
  double ans = (a*b*c) / (a*b + a*c + b*c);
  printf("%.3f\n", ans);
	return 0;
}
