/*input
4 2
1 1 1 1
6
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
    int n = in.nextInt(), s = in.nextInt();
    long ans = 0;
    Map<Integer, Integer> mp = new HashMap<>();
    int x;
    for(int i = 0; i < n; i++){
      x = in.nextInt();
      ans += mp.getOrDefault(s-x, 0);
      mp.put(x, mp.getOrDefault(x, 0)+1);
    }
    System.out.println(ans);
  }
}
