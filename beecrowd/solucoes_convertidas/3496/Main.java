/*input
4
90 75 80 85
*/

/*output
170
*/

import java.util.*;

public class Main {
  public static void main(String[] args){
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    int[] v = new int[n];
    for(int i = 0; i < n; i++) v[i] = in.nextInt();
    Arrays.sort(v);

    long ans = 0;
    for(int i = 0; i < n; i++){
      ans += v[i+1];
      i++;
    }
    
    System.out.println(ans);
  }
}
