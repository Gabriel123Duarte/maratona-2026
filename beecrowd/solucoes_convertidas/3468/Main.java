import java.util.Scanner;
import java.util.Locale;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    String s = sc.next();
    s = s.toLowerCase(Locale.ROOT);
    if(s.equals("oposicao") || s.equals("contrariedade")) System.out.println("mas");
    else System.out.println("mais");
  }
}
