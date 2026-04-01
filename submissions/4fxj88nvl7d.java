
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
import java.util.Random;

class TestCase {
    public static int testSST(int x, int y) {
        if (x * 10 < y * 5) return 2;
        if (x * 10 > y * 5) return 1;
        return 0;
    }

    public static void main(String[] args) {
        Tester.customAssert(SST.sst(20, 50) == testSST(20, 50));
        Tester.customAssert(SST.sst(30, 60) == testSST(30, 60));
        Tester.customAssert(SST.sst(20, 20) == testSST(20, 20));

        Random rand = new Random();
        for (int i = 0; i < 10; i++) {
            int randomX = rand.nextInt(250);
            int randomY = rand.nextInt(250);
            Tester.customAssert(SST.sst(randomX, randomY) == testSST(randomX, randomY));
        }
    }
}
class Tester {
  public static void customAssert(boolean expr) {
    if (!expr) {
      System.err.println("Wrong Answer");
      System.exit(1);
    }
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