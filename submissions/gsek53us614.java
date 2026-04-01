
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n[] = {200, 100};
        System.out.println(SST.sst(n[0], n[1]));
    }
}
class SST {
    public static int sst(int X, int Y){
        // Your code goes here
        int first=X;
        int second=Y;
        int val_first=(first*100)/10;
        int val_second=(second*100)/20;
        if(val_first>val_second){
          return 1;
        }
        else if(val_first<val_second){
          return 2;
        }
        else{
          return 0;
        }
    }
}