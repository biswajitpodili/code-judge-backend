
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int[][] testCases = {
            {10, 2, 5, 1}, {15, 3, 4, 2}, {5, 1, 3, 1}, {8, 4, 6, 2},
            {20, 5, 10, 2}, {30, 6, 8, 3}, {25, 4, 7, 4}, {50, 10, 5, 1},
            {100, 20, 12, 2}, {7, 3, 6, 2}, {18, 4, 9, 3}, {40, 5, 15, 5},
            {60, 10, 20, 4}, {12, 6, 5, 1}
        };
        long[] expectedResults = {65, 92, 20, 56, 250, 456, 367, 1375, 6600, 50, 207, 1800, 4560, 90};

        for (int i = 0; i < testCases.length; i++) {
            Tester.customAssert(ChefHeist.chefHeist(testCases[i][0], testCases[i][1], testCases[i][2], testCases[i][3]) == expectedResults[i]);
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
class ChefHeist {
    public static int chefHeist(int D, int d, int P, int Q){
      var res = P * D;
      var quo = D / d;
      var rem = D % d;
      
      res += ((quo * (quo - 1)) >> 1) * d * Q;
      return res + rem * quo * Q;
    }
}