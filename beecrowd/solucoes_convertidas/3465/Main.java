import java.util.Scanner;
import java.math.BigDecimal;
import java.math.RoundingMode;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int a = sc.nextInt(), b = sc.nextInt(), c = sc.nextInt();
    double p = (a+b+c)/2.0;
    double area = Math.sqrt(p*(p-a)*(p-b)*(p-c));
    System.out.println(new BigDecimal(area).setScale(3, RoundingMode.HALF_EVEN).toPlainString() + " m2");
  }
}
