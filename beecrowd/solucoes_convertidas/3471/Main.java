import java.util.Scanner;

public class Main {
  static final int maxn = 50;
  static long[] fib = new long[maxn];
  static long gcd(long a, long b) { return b == 0 ? a : gcd(b, a % b); }

  static boolean check(long val) {
    for(int i = 0; i < maxn; i++) {
      if(fib[i] == val)
        return true;
    }
    return false;
  }

  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int n = sc.nextInt(), m = sc.nextInt();

      System.out.println(gcd(n,m));
  }
}
