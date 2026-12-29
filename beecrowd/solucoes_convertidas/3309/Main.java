/*input 
3

2 3 5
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
  static boolean isHappy(int n) {
    if(n == 1) return true;
    int aux = n;
    Set<Integer> mp = new HashSet<>();
    mp.add(n);
    do {
      int sum = 0;
      while(aux != 0) {
        sum += (aux%10)*(aux%10);
        aux /= 10;
      }
      aux = sum;
      if(mp.contains(aux))
        break;
      mp.add(aux);
      // cout << aux << " " << n << endl;
    }while(aux != 1 && aux != n);
    return aux == 1;
  }

  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    int ans = 0;
    int n = in.nextInt(), x;
    while(n-- > 0){
      x = in.nextInt();
      ans += isHappy(x) ? 1 : 0;
    }
    System.out.println(ans);
  }
}
