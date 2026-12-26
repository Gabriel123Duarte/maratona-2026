/*input

*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int s = sc.nextInt(), p = sc.nextInt(), n = sc.nextInt();
    s -= p*n;
    System.out.println(s >= p ? "SIM" : "NAO");
  }
}
