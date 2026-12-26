/*input

*/

import java.io.*;
import java.util.StringTokenizer;

public class Main {
  static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
  static StringTokenizer st;

  static int nextInt() throws IOException {
    while(st == null || !st.hasMoreTokens())
      st = new StringTokenizer(br.readLine());
    return Integer.parseInt(st.nextToken());
  }

  public static void main(String[] args) throws IOException {
    int n = nextInt(), m = nextInt();
    int v[] = new int[n+1];
    v[0] = 0;
    for(int i = 1; i <= n; i++){
      v[i] = nextInt();
      v[i] += v[i-1];
    }
    int l, r;
    StringBuilder out = new StringBuilder();
    while(m-- > 0){
      l = nextInt(); r = nextInt();
      out.append(v[r] - v[l-1]).append('\n');
    }
    System.out.print(out);
  }
}
