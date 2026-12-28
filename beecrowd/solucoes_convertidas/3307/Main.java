/*input 

3

3629

1519

2122
*/

import java.util.*;

public class Main {
	public static void main(String[] args){
		Scanner in = new Scanner(System.in);
		int n = in.nextInt();
		while(n-- > 0) {
			int a = in.nextInt();

			double r = Math.sqrt(a/(4*3.14));
			if (r < 12)
				System.out.printf(Locale.US, "vermelho = R$ %.2f%n", 0.09*a);
			else if (r <= 15)
				System.out.printf(Locale.US, "azul = R$ %.2f%n", 0.07*a);
			else
				System.out.printf(Locale.US, "amarelo = R$ %.2f%n", 0.05*a);
		}
	}
}
// A = 4 * pi * r * r
// r*r = 4*pi/A
//
