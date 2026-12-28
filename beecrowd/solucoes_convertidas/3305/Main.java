/*input 
4

1 1

2 2

3 3

4 4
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
		int[][] bispos = new int[n][2];
		Map<Integer, Integer> diag1 = new HashMap<>(), diag2 = new HashMap<>();
		for(int i = 0; i < n; i++) {
			int x = bispos[i][0] = in.nextInt(), y = bispos[i][1] = in.nextInt();
			diag1.put(x-y, diag1.getOrDefault(x-y, 0)+1);
			diag2.put(x+y, diag2.getOrDefault(x+y, 0)+1);
		}
		int ans = 0;
		for(int[] b : bispos) {
			if(diag1.get(b[0]-b[1]) == 1 && diag2.get(b[0]+b[1]) == 1)
				ans++;
		}
		System.out.println(ans);
	}
}
