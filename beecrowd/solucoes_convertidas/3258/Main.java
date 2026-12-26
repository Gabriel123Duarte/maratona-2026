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
    static class Piece {
        final int w; int k;
        Piece(int w,int k){this.w=w;this.k=k;}
        double ratio(){return (double)w/k;}
    }
    public static void main(String[] args) throws Exception {
        FastScanner in=new FastScanner();
        double t=Double.parseDouble(in.next()); int n=in.nextInt();
        PriorityQueue<Piece> h=new PriorityQueue<>((a,b)->{
            int c=Double.compare(b.ratio(),a.ratio());
            if(c==0)c=Integer.compare(b.w,a.w);
            if(c==0)c=Integer.compare(b.k,a.k);
            return c;
        });
        double mn=Double.MAX_VALUE;
        for(int i=0;i<n;i++){int w=in.nextInt();h.add(new Piece(w,1));mn=Math.min(mn,w);}
        int ans=0;
        while(mn/h.peek().ratio()<=t){
            Piece p=h.poll();p.k++;mn=Math.min(mn,p.ratio());h.add(p);ans++;
        }
        System.out.println(ans);
    }
}
