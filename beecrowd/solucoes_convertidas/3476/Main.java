import java.util.Scanner;
import java.math.BigDecimal;
import java.math.RoundingMode;
import java.util.Locale;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    sc.useLocale(Locale.US);
    double a = sc.nextDouble(), b = sc.nextDouble(), c = sc.nextDouble();
    // cout << fixed << setprecision(6) << x << endl;
    // cout << fixed << setprecision(6) << y << endl;
    double ans = (a*b*c) / (a*b + a*c + b*c);
    System.out.println(new BigDecimal(ans).setScale(3, RoundingMode.HALF_EVEN).toPlainString());
  }
}
