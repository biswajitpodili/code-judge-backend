
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
import java.util.Random;

class TestCase {
    public static int testFine(int n) {
        return n <= 70 ? 0 : (n <= 100 ? 500 : 2000);
    }

    public static void main(String[] args) {
        Tester.customAssert(Fine.fine(20) == testFine(20));
        Tester.customAssert(Fine.fine(30) == testFine(30));

        Random rand = new Random();

        for (int i = 0; i < 10; i++) {
            int randomNum = rand.nextInt(200);
            Tester.customAssert(Fine.fine(randomNum) == testFine(randomNum));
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
class Fine {
    public static int fine(int X) {
        // Your code goes here
        int chefspeed=X;
        if(chefspeed<=70){
          return 0;
        }
        else if(chefspeed>70&&chefspeed<=100){
          return 500;
        }
        else{
          return 2000;
        }
    }
}