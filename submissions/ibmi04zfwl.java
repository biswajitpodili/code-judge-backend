
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
import java.util.Random;

class TestCase {
    public static int testOneMore(int n) {
        return n > 24 ? 1 : 0;
    }

    public static void main(String[] args) {
        Tester.customAssert(OneMore.oneMore(20) == testOneMore(20));
        Tester.customAssert(OneMore.oneMore(30) == testOneMore(30));

        Random rand = new Random();

        for (int i = 0; i < 10; i++) {
            int randomNum = rand.nextInt(50);
            Tester.customAssert(OneMore.oneMore(randomNum) == testOneMore(randomNum));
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
class OneMore {
    public static int oneMore(int X) {
        // Your code goes here
        int time=X;
        if(time<24){
          return 0;
        }else{
          return 1;
        }
    }
}