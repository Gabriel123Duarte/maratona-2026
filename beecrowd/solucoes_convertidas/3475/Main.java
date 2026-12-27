import java.util.*;

public class Main{
  public static void main(String[] args){
    Scanner cin = new Scanner(System.in);
    String s = cin.next();
    if (s.length() == 1) {
      switch(s.charAt(0)) {
      case '1':
        System.out.println("um");
        break;
      case '2':
        System.out.println("dois");
        break;
      case '3':
        System.out.println("tres");
        break;
      case '4':
        System.out.println("quatro");
        break;
      case '5':
        System.out.println("cinco");
        break;
      case '6':
        System.out.println("seis");
        break;
      case '7':
        System.out.println("sete");
        break;
      case '8':
        System.out.println("oito");
        break;
      case '9':
        System.out.println("nove");
        break;
      case '0':
        System.out.println("zero");
        break;
      }
    } else {
    if(s.equals("zero")) System.out.println("0");
    else if(s.equals("um")) System.out.println("1");
    else if(s.equals("dois")) System.out.println("2");
    else if(s.equals("tres")) System.out.println("3");
    else if(s.equals("quatro")) System.out.println("4");
    else if(s.equals("cinco")) System.out.println("5");
    else if(s.equals("seis")) System.out.println("6");
    else if(s.equals("sete")) System.out.println("7");
    else if(s.equals("oito")) System.out.println("8");
    else if(s.equals("nove")) System.out.println("9");
    }
  }
}
