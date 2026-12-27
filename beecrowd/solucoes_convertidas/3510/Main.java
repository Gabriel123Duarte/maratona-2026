/*input
{{}()[]]
*/
/*output
2
*/

import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    String s = cin.next();

    int p = 0, c = 0, ch = 0;
    int ans = 0;

    for (char x : s.toCharArray()) {
        if (x == '(') p++;
        else if (x == '[') c++;
        else if (x == '{') ch++;

        else if (x == ')') {
            if (p > 0) p--;
            else ans++;
        }
        else if (x == ']') {
            if (c > 0) c--;
            else ans++;
        }
        else if (x == '}') {
            if (ch > 0) ch--;
            else ans++;
        }
    }

    ans += p + c + ch;

    System.out.println(ans);
  }
}
