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
        int n = in.nextInt(), m = in.nextInt();
        String[] f = new String[n], a = new String[m];
        for(int i=0;i<n;i++) f[i]=in.next().toLowerCase(Locale.ROOT);
        for(int j=0;j<m;j++) a[j]=in.next().toLowerCase(Locale.ROOT);
        StringBuilder out = new StringBuilder();
        for(String x:f){
            String rev = new StringBuilder(x).reverse().toString();
            boolean ok=false;
            for(String t:a) if(t.contains(x)||t.contains(rev)){ok=true;break;}
            out.append("Sheldon ").append(ok?"come":"detesta").append(" a fruta ").append(x).append('\n');
        }
        System.out.print(out);
    }
}
