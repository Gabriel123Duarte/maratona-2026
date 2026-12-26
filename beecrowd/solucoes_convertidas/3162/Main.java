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
        int n=in.nextInt();
        long[][] p=new long[n][3];
        for(int i=0;i<n;i++) for(int k=0;k<3;k++) p[i][k]=in.nextLong();
        StringBuilder out=new StringBuilder();
        for(int i=0;i<n;i++){
            long best=2501;
            for(int j=0;j<n;j++) if(i!=j){
                long dx=p[i][0]-p[j][0],dy=p[i][1]-p[j][1],dz=p[i][2]-p[j][2];
                if(Math.abs(dx)>50||Math.abs(dy)>50||Math.abs(dz)>50) continue;
                best=Math.min(best,dx*dx+dy*dy+dz*dz);
            }
            out.append(best<=400?'A':best<=2500?'M':'B').append('\n');
        }
        System.out.print(out);
    }
}
