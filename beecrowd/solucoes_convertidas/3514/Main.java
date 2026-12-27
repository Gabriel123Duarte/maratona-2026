/*input
4 2 5
*/

/*output
1584
*/

import java.util.*;

public class Main{
  static final long modn = 1000000007;
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    int a = cin.nextInt(), b = cin.nextInt(), c = cin.nextInt();
    long[] dp = new long[3];
    dp[0] = 1;
    dp[1] = a;
    dp[2] = (long)a*a + b;
    for(int i = 3; i <= c; i++){
      dp[i%3] = (dp[(i-1)%3] * a)%modn;
      dp[i%3] = (dp[i%3] + (dp[(i-2)%3] * b)%modn) %modn;
    }
    System.out.println(dp[c%3]);
  }
}
