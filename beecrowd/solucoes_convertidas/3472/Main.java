import java.util.Scanner;

public class Main {
  public static void main(String[] args){
    Scanner in = new Scanner(System.in);
    int n = in.nextInt();
    
    n *= 2;
    int pos = 0;
    // Mesma ordem de eliminacao, calculando o sobrevivente de tras para frente.
    for(int sz = 2; sz <= n; sz++)
      pos = (pos + 29) % sz;
    if (pos == 0 || pos == 1) System.out.println("vai ganhar");
    else System.out.println("nao vai ganhar");
  }
}
