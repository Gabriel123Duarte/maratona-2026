/*input
6
10
15
1234567890
1000000000000
1000000000000000
1000000000000000000
*/

import java.io.*;
import java.util.*;

public class Main {
  static long f(long n) {
    return n%2==0 ? (n/2) * (n+1) : n * ((n+1)/2);
  }

  public static void main(String[] args){
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    while(n-- > 0) {
      long c = in.nextLong();
      long l = 1, r = 816496581; // ans for 10^18
      long ans = 0;
      while(l <= r) {
        long mid = (l+r)/2;
        long val = f(mid)*2 + f(mid-1);
        
        if(val < c) {
          ans = mid;
          l = mid+1;
        } else if(val > c){
          r = mid-1;
        } else {
          ans = mid;
          break;
        }
      }
      System.out.println(ans);
    }
  }
}
