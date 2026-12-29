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

import java.io.*;
import java.util.*;

public class Main {
  static class FastScanner {
    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;
    String next() throws IOException {
      while(st == null || !st.hasMoreTokens())
        st = new StringTokenizer(br.readLine());
      return st.nextToken();
    }
    int nextInt() throws IOException { return Integer.parseInt(next()); }
    long nextLong() throws IOException { return Long.parseLong(next()); }
  }
  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    int n = in.nextInt(), c = in.nextInt();
    int[] dp = new int[c+1];
    for(int i = 1; i <= n; i++){
      int p = in.nextInt(), w = in.nextInt();
      for(int j = c; j >= w && j >= 1; j--) {
        dp[j] = Math.max(dp[j], p + dp[j-w]);
      }
    }

    System.out.println(dp[c]);
  }
}
