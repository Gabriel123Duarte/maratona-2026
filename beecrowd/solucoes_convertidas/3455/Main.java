/*input 
0 4 2
C
*/

import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    long a = cin.nextLong(), b = cin.nextLong(), c = cin.nextLong();
    char ch = cin.next().charAt(0);

    long t2 = 2*a + 3*b + 5*c;

    long cost;
    if(ch == 'A') cost = 2;
    else if(ch == 'B') cost = 3;
    else cost = 5;


    System.out.println(t2/cost);

  }
}

// b = 3a/2
// a = 2b/3

// c = 5a/2
// a = 2c/5
// 3a = 2b
// a = 2b/3
// b = 3a/2

// 2c = 5a
