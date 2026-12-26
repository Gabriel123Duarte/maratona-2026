/*input
15 3 250
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int n = sc.nextInt(), l = sc.nextInt(), d = sc.nextInt();
    System.out.printf("%.0f%n", Math.ceil((n*d)/(l*1000.0))*l);
  }
}
