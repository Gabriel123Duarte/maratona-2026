/*input 
24 23 14 15 28 29 54

74 15 63 87 95 12 11

17 18 15 20 67 36 24

14 12 15 87 36 25 47
*/

import java.util.Scanner;

public class Main {
	public static void main(String[] args){
		Scanner in = new Scanner(System.in);
		int sum = 0, ans = 0, x;
		for(int i = 0; i < 4; i++) {
			sum = 0;
			for(int j = 0; j < 7; j++) {
				x = in.nextInt();
				sum += x;
			}
			ans = Math.max(ans, sum);
		}
		int resp = ans;
		String bin = "";
		while(ans != 0){
			bin = ((ans&1) != 0 ? "1" : "0") + bin;
			ans >>= 1;
		}
		System.out.println(resp + " = " + bin);
	}
}
