
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
import java.util.Random;

class TestCase {
    public static int testRcbVsCsk(int x, int y) {
        return x - y >= 18 ? 1 : 0;
    }

    public static void main(String[] args) {
        Tester.customAssert(RcbVsCsk.rcbVsCsk(20, 30) == testRcbVsCsk(20, 30));
        Tester.customAssert(RcbVsCsk.rcbVsCsk(20, 20) == testRcbVsCsk(20, 20));
        Tester.customAssert(RcbVsCsk.rcbVsCsk(30, 20) == testRcbVsCsk(30, 20));

        Random rand = new Random();

        for (int i = 0; i < 10; i++) {
            int randomNumX = rand.nextInt(100);
            int randomNumY = rand.nextInt(100);
            Tester.customAssert(RcbVsCsk.rcbVsCsk(randomNumX, randomNumY) == testRcbVsCsk(randomNumX, randomNumY));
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
class RcbVsCsk {
    public static int rcbVsCsk(int X, int Y) {
        // Your code goes here
        
        int cskrun=Y;
        int rcbrun=X;
        if(cskrun>=rcbrun-18){
          return 0;
        }else{
          return 1;
        }
    }
}