/*input 
4
*/

import java.util.*;

public class Main{
  static final long modn = 1000000007;
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    int n = cin.nextInt();
    long[] v = new long[3];
    v[0] = 1;
    v[1] = 0;
    for(int i = 2; i <= n; i++){
      v[i%3] = (i-1)*(v[(i-1)%3]+v[(i-2)%3]);
      v[i%3] %= modn;
    }

    System.out.println(v[n%3]);
  }
}
