/*input 
1 2 3 10000
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    long a = sc.nextLong(), b = sc.nextLong(), c = sc.nextLong(), n = sc.nextLong();
    long diff = b-a;
    long multi = (c-b)/diff;
    n--;
    System.out.println(a + diff*multi*n);
  }
}
