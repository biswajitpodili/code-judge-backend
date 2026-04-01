
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(Budget2025.budget2025(5, 10, new int[]{8, 12, 15, 3, 7}) == 4);
        Tester.customAssert(Budget2025.budget2025(4, 5, new int[]{2, 1, 6, 8}) == 3);
        Tester.customAssert(Budget2025.budget2025(6, 7, new int[]{10, 5, 8, 3, 6, 9}) == 5);
        Tester.customAssert(Budget2025.budget2025(3, 4, new int[]{3, 3, 3}) == 2);
        Tester.customAssert(Budget2025.budget2025(5, 10, new int[]{12, 14, 15, 20, 25}) == 5);
        Tester.customAssert(Budget2025.budget2025(5, 10, new int[]{1, 2, 3, 4, 5}) == 0);
        Tester.customAssert(Budget2025.budget2025(7, 8, new int[]{8, 8, 8, 8, 8, 8, 8}) == 7);
        Tester.customAssert(Budget2025.budget2025(6, 5, new int[]{2, 3, 7, 10, 15, 20}) == 6);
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
class Budget2025 {
    public static int budget2025(int N, int X, int A[]){
      long sum = 0;
      for(var e : A) sum += e;
      return (int)Math.min(N, sum / X);
    }
}