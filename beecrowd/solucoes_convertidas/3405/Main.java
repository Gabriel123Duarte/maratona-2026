/*input 
5
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    long n = sc.nextLong();
    long ans = 0;
    for(long i = 5; i <= n; i *= 5){
      ans += n/i;
      if(i > n/5) break;
    }
    System.out.println(ans);
  }
}
