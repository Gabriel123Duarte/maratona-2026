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
        long e=in.nextLong()+in.nextLong(), c=in.nextLong(),ans=0;
        while(e>=c){ long d=e/c; e=e%c+d; ans+=d; }
        System.out.println(ans);
    }
}
