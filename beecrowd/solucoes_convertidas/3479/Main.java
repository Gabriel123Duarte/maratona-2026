import java.io.*;
import java.util.*;

public class Main {
  public static void main(String[] args){
    Scanner in = new Scanner(System.in);
    String[] date = in.next().split("/");
    int d = Integer.parseInt(date[0]), m = Integer.parseInt(date[1]);
    if(m == 1) {
      if (d <= 19) System.out.println("capricornio");
      else System.out.println("aquario");
    } else if(m == 2) {
      if (d <= 18) System.out.println("aquario");
      else System.out.println("peixes");
    } else if(m == 3) {
      if (d <= 20) System.out.println("peixes");
      else System.out.println("aries");
    } else if(m == 4) {
      if (d <= 20) System.out.println("aries");
      else System.out.println("touro");
    } else if(m == 5) {
      if (d <= 20) System.out.println("touro");
      else System.out.println("gemeos");
    } else if(m == 6) {
      if (d <= 20) System.out.println("gemeos");
      else System.out.println("cancer");
    } else if(m == 7) {
      if (d <= 20) System.out.println("cancer");
      else System.out.println("leao");
    } else if(m == 8) {
      if (d <= 20) System.out.println("leao");
      else System.out.println("virgem");
    } else if(m == 9) {
      if (d <= 20) System.out.println("virgem");
      else System.out.println("libra");
    } else if(m == 10) {
      if (d <= 20) System.out.println("libra");
      else System.out.println("escorpiao");
    } else if(m == 11) {
      if (d <= 20) System.out.println("escorpiao");
      else System.out.println("sagitario");
    } else if(m == 12) {
      if (d <= 20) System.out.println("sagitario");
      else System.out.println("capricornio");
    }
    // puts("capricornio");
  }
}
