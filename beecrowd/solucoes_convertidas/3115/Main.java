/*input 
5
3 5 3
2 4 1
3 2 4
1 4 1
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
  static final int maxn = 100010, inf = 1<<30;
  static ArrayList<int[]>[] g;
  static int[] resp = new int[maxn];

  static void dfs(int u, int p, int best) {
    ArrayDeque<int[]> st = new ArrayDeque<>();
    st.push(new int[]{u,p,best});
    while(!st.isEmpty()){
      int[] aux = st.pop();
      u = aux[0]; p = aux[1]; best = aux[2];
      resp[u] = best;
      for(int[] v: g[u]) {
        if(v[0] == p) continue;
        st.push(new int[]{v[0],u,Math.min(best,v[1])});
      }
    }
  }

  @SuppressWarnings("unchecked")
  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    int n = in.nextInt();
    g = new ArrayList[n];
    for(int i = 0; i < n; i++) g[i] = new ArrayList<>();
    for(int i = 0; i < n-1; i++){
      int a = in.nextInt(), b = in.nextInt(), c = in.nextInt();
      a--; b--;
      g[a].add(new int[]{b,c});
      g[b].add(new int[]{a,c});
    }

    dfs(n-1, -1, inf);
    StringBuilder out = new StringBuilder();
    for(int i = 0; i < n-1; i++){
      if(i != 0) out.append(" ");
      out.append(resp[i]);
    }
    System.out.println(out);
  }
}
