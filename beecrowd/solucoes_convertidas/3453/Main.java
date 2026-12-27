/*input 

1010 9
*/

import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    long n = cin.nextLong(), k = cin.nextLong();

    for(long i = 2*n; i >= 1; i--) {
      long c = i*i;
      if(c == k) continue;
      if(Math.abs(c-k)%(2*n+1) == 0) {
        System.out.println(c);
        return;
      }
    }
  }
}
