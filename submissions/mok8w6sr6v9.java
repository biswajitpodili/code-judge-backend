
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(Netflix.netflix(5, 10, 3, 12) == 1);
        Tester.customAssert(Netflix.netflix(1, 2, 3, 6) == 0);
        Tester.customAssert(Netflix.netflix(7, 3, 5, 10) == 1);
        Tester.customAssert(Netflix.netflix(0, 0, 10, 10) == 1);
        Tester.customAssert(Netflix.netflix(0, 0, 5, 10) == 0);
        Tester.customAssert(Netflix.netflix(100, 1, 1, 101) == 1);
        Tester.customAssert(Netflix.netflix(50, 49, 1, 99) == 1);
        Tester.customAssert(Netflix.netflix(1000, 2000, 3000, 2500) == 1);
        Tester.customAssert(Netflix.netflix(100, 200, 300, 1000) == 0);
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
class Netflix {
    public static int netflix(int A, int B, int C, int X) {
        // Your code goes here
        int alice=A;
        int bob=B;
        int charli=C;
        int netflix=X;
 if(alice + bob==netflix||alice + charli==netflix||bob+charli==netflix)
       {
         return 1;
       }
        else {
          return 0;
        }
    }
}