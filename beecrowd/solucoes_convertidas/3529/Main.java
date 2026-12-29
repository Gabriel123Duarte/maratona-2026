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
    int n = in.nextInt(), m = in.nextInt();
    if(n == 0 || m == 0) {
      System.out.println();
      System.out.println(0);
      return;
    }
    Set<Integer> a = new TreeSet<>(), b = new HashSet<>();
    int x;
    while(n-- > 0){
      x = in.nextInt();
      a.add(x);
    }

    while(m-- > 0){
      x = in.nextInt();
      if(a.contains(x))
        b.add(x);
      a.add(x);
    }
    boolean first = true;
    StringBuilder out = new StringBuilder();
    for(int v: a){
      if(!first) out.append(" ");
      out.append(v);
      first = false;
    }
    System.out.println(out);
    System.out.println(b.size());
  }
}
