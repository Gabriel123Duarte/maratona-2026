/*input 
axxxxyyyyb
xy
*/

import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    String a = cin.next(), b = cin.next();
    while(true) {
      int it = a.indexOf(b);
      if(it == -1) break;
      a = a.substring(0, it) + a.substring(it + b.length());
    }
    System.out.println(a.length() != 0 ? a : "null value");
  }
}
