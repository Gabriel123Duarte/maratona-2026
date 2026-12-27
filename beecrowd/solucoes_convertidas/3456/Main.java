/*input 
336
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    long n = sc.nextLong();
    while(n > 9) {
      System.out.println(n);
      n = n/10*3 + n%10;
    }
    System.out.println(n);
  }
}
