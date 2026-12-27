/*input

*/

import java.util.*;

public class Main{
  static boolean isVowel(char c){
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
  }

  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    int n = cin.nextInt();
    String s;
    while(n-- > 0){
      s = cin.next();
      System.out.print(s);
      if(isVowel(s.charAt(s.length()-1))) {
        System.out.print("h");
      }
      System.out.println();
    }
  }
}
