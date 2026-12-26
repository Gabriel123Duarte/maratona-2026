import java.io.*;
import java.util.*;

public class Main {
    static class FastScanner {
        private final InputStream in=System.in;
        private final byte[] buf=new byte[1<<16];
        private int ptr=0,len=0;
        int read() throws IOException {
            if(ptr>=len){len=in.read(buf);ptr=0;if(len<=0)return -1;}
            return buf[ptr++]&255;
        }
        String next() throws IOException {
            StringBuilder s=new StringBuilder();
            int c; do{c=read();}while(c>=0&&c<=32);
            while(c>32){s.append((char)c);c=read();}
            return s.toString();
        }
        int nextInt() throws IOException{return Integer.parseInt(next());}
        long nextLong() throws IOException{return Long.parseLong(next());}
    }
    public static void main(String[] args) throws Exception {
        FastScanner in=new FastScanner();
        int a=in.nextInt(),b=in.nextInt(),c=in.nextInt();
        int[] ages={a,b,c}; Arrays.sort(ages); int m=ages[1];
        System.out.println(m==c?"luisinho":m==b?"zezinho":"huguinho");
    }
}
