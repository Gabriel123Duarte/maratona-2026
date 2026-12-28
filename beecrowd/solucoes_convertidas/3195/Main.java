/*input 
1
6
400 100 200 350 300 250
*/

import java.util.*;

public class Main {
	public static void main(String[] args){
		Scanner in = new Scanner(System.in);
		int t = in.nextInt();
		while(t-- > 0){
			int n = in.nextInt();
			int[] v = new int[n];
			for(int i = 0; i < n; i++)
				v[i] = in.nextInt();
			Arrays.sort(v);
			int ans = 0;
			for(int i = n-1; i - 2 >= 0; i -= 3)
				ans += v[i-2];
			
			System.out.println(ans);
		}
	}
}
