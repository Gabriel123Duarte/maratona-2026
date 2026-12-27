import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    String a;
    while(cin.hasNext()) {
      a = cin.next();
      if (a.equals("xxL")) System.out.println("Esse eh o meu lugar");
      else System.out.println("Oi, Leonard");
    }
  }
}
