import java.io.*;
import java.util.StringTokenizer;
import java.util.Arrays;

public class Main {
  static class FastScanner {
    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;
    int nextInt() throws IOException {
      while(st == null || !st.hasMoreTokens())
        st = new StringTokenizer(br.readLine());
      return Integer.parseInt(st.nextToken());
    }
  }
  public static void main(String[] args) throws IOException{
    FastScanner sc = new FastScanner();
    int n = sc.nextInt();
    int[] v = new int[n];
    for(int i = 0; i < n; i++)
      v[i] = sc.nextInt();
    Arrays.sort(v);
    if (n % 2 == 0) {
      System.out.println((int)Math.floor((v[n / 2] + v[n / 2 - 1]) / 2.0));
    } else {
      System.out.println(v[n / 2]);
    }
  }
}
