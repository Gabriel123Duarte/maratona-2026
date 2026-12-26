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
        int n=in.nextInt(),m=0;
        int[] a=new int[n],b=new int[n];
        for(int i=0;i<n;i++){a[i]=in.nextInt();b[i]=in.nextInt();m=Math.max(m,b[i]);}
        boolean[] composite=new boolean[m+1];
        for(int i=2;i<=m/i;i++) if(!composite[i]) for(int j=i*i;j<=m;j+=i) composite[j]=true;
        int[] pref=new int[m+1];
        for(int i=2;i<=m;i++)pref[i]=pref[i-1]+(composite[i]?0:1);
        StringBuilder out=new StringBuilder();
        for(int i=0;i<n;i++)out.append(pref[b[i]]-(a[i]>0?pref[a[i]-1]:0)).append('\n');
        System.out.print(out);
    }
}
