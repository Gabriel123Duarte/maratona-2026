/*input

*/

import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int h = sc.nextInt(), m = sc.nextInt();
    boolean fumo = false;
    int x, y;
    for(int i = 0; i < 3; i++){
      x = sc.nextInt(); y = sc.nextInt();
      if (x < h) continue;
      if (x < 7) continue;
      if (x == 7 && y == 0) continue;
      if (x == h) fumo |= y >= m;
      else fumo = true;
    }
    System.out.println(fumo ? "FUMO" : "LIVRE");
  }
}
