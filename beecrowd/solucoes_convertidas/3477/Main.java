import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    int a = cin.nextInt(), b = cin.nextInt(), c = cin.nextInt();
    if (a + b <= c || a + c <= b || b + c <= a || a*a != b*b + c*c) {
      System.out.println("Nao eh retangulo!");
    }
    else {
      System.out.printf("AREA = %.0f%n", Math.rint(3 * c * c / 8.0 + b*c/2.0));
    }
  }
}
