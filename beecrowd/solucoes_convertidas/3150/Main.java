/*input 
4 6

0 1

1 2

1 2

1 3

1 3

1 3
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
  static int[] deg = new int[1010];
  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    int n = in.nextInt(), m = in.nextInt();
    while(m-- > 0) {
      int a = in.nextInt(), b = in.nextInt();
      deg[a]++;
      deg[b]++;
    }

    int odds = 0;
    for(int i = 0; i < n; i++)
      odds += deg[i]&1;

    if(odds == 0) {
      System.out.println("Rambo esta salvo");
    } else {
      System.out.println("Rambo esta perdido");
    }
  }
}
