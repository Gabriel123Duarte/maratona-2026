/*input 
4
add quiboaquinaehtop
add quiboaquinacura
find quiboa
find terraplana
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
  static final int maxn = 1000010;
  static int[] trie = new int[maxn], nxt = new int[maxn], words = new int[maxn];
  static byte[] letter = new byte[maxn];
  static int cnt;

  static int child(int root, int c){
    for(int i = trie[root]; i != 0; i = nxt[i])
      if(letter[i] == c) return i;
    return 0;
  }

  static void add(String s) {
    int root = 1;
    for(char c : s.toCharArray()) {
      int v = child(root,c-'a');
      if(v == 0){
        v = ++cnt;
        letter[v] = (byte)(c-'a');
        nxt[v] = trie[root];
        trie[root] = v;
      }
      root = v;
      words[root]++;

    }
  }

  static int find(String s) {
    int root = 1;
    for(char c : s.toCharArray()){
      root = child(root,c-'a');
      if(root == 0) return 0;
    }
    return words[root];
  }


  public static void main(String[] args) throws IOException {
    FastScanner in = new FastScanner();
    int n = in.nextInt();
    cnt = 1;
    while(n-- > 0) {
      String a = in.next(), b = in.next();
      if(a.equals("add")) add(b);
      else System.out.println(find(b));
    }
  }
}
