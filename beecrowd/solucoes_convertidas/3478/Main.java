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
  static final int maxn = 100010;
  static int[] p = new int[maxn];
  static int sz;
  static int find(int i ){
    int r = i;
    while(p[r] != r) r = p[r];
    while(p[i] != i){
      int j = p[i];
      p[i] = r;
      i = j;
    }
    return r;
  }
  static void merge(int i, int j) {
    int pi = find(i);
    int pj = find(j);
    if (pi == pj) return;

    
    p[pi] = pj;
    sz--;
  }
  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    int n = in.nextInt(), m = in.nextInt();
    for(int i = 0; i < n; i++)
      p[i] = i;
    sz = n;
    while(m-- > 0) {
      int u = in.nextInt(), v = in.nextInt();
      merge(u-1, v-1);
    }
    System.out.println(sz);
  }
}
