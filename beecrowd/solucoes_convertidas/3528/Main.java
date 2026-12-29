/*input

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
    int c = in.nextInt();
    while(c-- > 0) {
      int n = in.nextInt(), h = in.nextInt(), f = in.nextInt();
      int[][] total = new int[h+1][n];
      int[] dp = new int[n], best = new int[h+1];
      int x, y;
      for(int i = 0; i < n; i++) {
        x = in.nextInt();
        while(x-- > 0) {
          y = in.nextInt();
          total[y][i]++;
        }
      }

      for(int height = 1; height <= h; height++) {
        for(int i = 0; i < n; i++){
          int stay = dp[i];
          int jump = height >= f ? best[height - f] : 0;

          dp[i] = total[height][i] + Math.max(stay, jump);
          best[height] = Math.max(best[height], dp[i]);
        }
      }
      System.out.println(best[h]);
    }
  }
}
