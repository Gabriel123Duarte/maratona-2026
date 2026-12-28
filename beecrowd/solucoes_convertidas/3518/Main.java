/*input
5 10
1 2 3 4 5
*/

/*output
4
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
    int n = in.nextInt();
    long t = in.nextLong();
    int[] v = new int[n];
    for(int i = 0; i < n; i++) v[i] = in.nextInt();

    int ans = 0, l = 0;
    long sum = 0;

    

    for(int i = 0; i < n; i++){
        sum += v[i];

        while(sum > t){
            sum -= v[l];
            l++;
        }

        ans = Math.max(ans, i - l + 1);
    }

    System.out.println(ans);
  }
}
