/*input 
2.34
100
*/

import java.util.Scanner;
import java.math.BigDecimal;
import java.math.RoundingMode;
import java.util.Locale;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    sc.useLocale(Locale.US);
    double a = sc.nextDouble();
    int b = sc.nextInt();
    System.out.println(new BigDecimal(a*b).setScale(2, RoundingMode.HALF_EVEN).toPlainString());
  }
}
