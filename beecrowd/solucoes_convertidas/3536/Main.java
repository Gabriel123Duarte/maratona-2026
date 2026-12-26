/*input

*/

import java.util.*;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int n = sc.nextInt();
    TreeMap<String, Integer> mp = new TreeMap<>();
    mp.put("arco", 0); mp.put("escudo", 0); mp.put("espada", 0); mp.put("pocao", 0);
    String s;
    while(n-- > 0){
      s = sc.next();
      mp.put(s, mp.getOrDefault(s, 0)+1);
    }
    for(Map.Entry<String, Integer> m : mp.entrySet())
      System.out.println(m.getKey() + " " + m.getValue());
  }
}
