/*input 
XOX
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    String s = sc.next();
    if (s.equals("XXO") || s.equals("OXX")) System.out.println("Alice");
    else if(s.equals("XOX")) System.out.println("*");
    else System.out.println("?");
  }
}
