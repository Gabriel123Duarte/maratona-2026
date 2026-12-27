/*input
5
30 1T
48 1T
20 2T
45 2T
50 2T
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int n = sc.nextInt();
    while(n-- > 0) {
      int o = sc.nextInt(), t = Integer.parseInt(sc.next().replace("T", ""));
      int ans = o + (t == 2? 45 : 0) - Math.max(0, o-45);
      System.out.print(ans);
      if(o > 45)
        System.out.print("+" + (o-45));
      System.out.println();
    }
  }
}
