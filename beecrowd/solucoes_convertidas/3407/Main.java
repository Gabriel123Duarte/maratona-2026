/*input 
12 6
0 1 0 1 0 1 0 1 0 1 0 0
1 0 1 0 1 0 1 0 1 0 1 0  
*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int n = sc.nextInt(), k = sc.nextInt();
    int[] v = {0, 0};
    int x;
    for(int i = 0; i < 2; i++){
      for(int j = 0; j < n; j++){
        x = sc.nextInt();
        v[i] += x;
      }
    }
    if(v[0] == k) System.out.println("Tudo certo.");
    else if(v[0] != k && v[1] == k) System.out.println("Pegou de Samuel.");
    else System.out.println("Pegou de um estranho.");
  }
}
