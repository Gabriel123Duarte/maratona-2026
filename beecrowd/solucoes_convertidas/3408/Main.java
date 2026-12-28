/*input 
3
A1
2B
1A3B
*/

import java.util.Scanner;

public class Main {
	public static void main(String[] args){
		Scanner in = new Scanner(System.in);
		int t = in.nextInt();
		long sum = 0;
		while(t-- > 0){
			String s = in.next();
			long aux = 0;
			for(char c : s.toCharArray()){
				if(c >= '0' && c <= '9')
					aux = aux*10 + (c-'0');
			}
			sum += aux;
		}
		System.out.println(sum);
	}
}
