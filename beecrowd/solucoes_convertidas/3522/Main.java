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
  static class li {
    long prefix; int sum;
    li(long prefix, int sum){this.prefix = prefix; this.sum = sum;}
    public int hashCode(){return 31*Long.hashCode(prefix)+sum;}
    public boolean equals(Object obj){
      if(!(obj instanceof li)) return false;
      li v = (li)obj;
      return prefix == v.prefix && sum == v.sum;
    }
  }
  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    long n = in.nextLong(), k = in.nextLong();
    Map<li,Integer> mp = new HashMap<>();
    mp.put(new li(0,0), 1);

    long prefix = 0, x;
    long ans = 0;
    int sum = 0;
    for(int i = 0; i < n; i++) {
      x = in.nextLong();
      prefix = (prefix + x % k + k) % k;
      sum += (x&1) != 0 ? 1 : -1;
      li key = new li(prefix, sum);
      int cnt = mp.getOrDefault(key, 0);
      ans += cnt;
      mp.put(key, cnt+1);
    }

    System.out.println(ans);
  }
}
