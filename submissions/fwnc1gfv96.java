
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 2, 2, 3, 3, 3}, 6) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{4, 4, 4, 5, 5, 5}, 6) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{6, 7, 8, 9, 10}, 5) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{3, 3, 3, 3}, 4) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 2, 3, 4, 5}, 5) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{5, 5, 5, 5, 5}, 5) == 5);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{3}, 1) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{}, 0) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 1, 2, 2, 3, 3}, 6) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1,2,3,4,5,6,7,8,9,10}, 10) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{9, 9, 9, 10, 10, 10, 10}, 7) == 10);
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
class LaptopReccomendation {
    public static int laptopReccomendation(int A[], int N){
      var counts = new int[11];
      for(var a : A) counts[a]++;
      
      var max = 0;
      for(int i = 1; i < 11; i++) {
        if (counts[max] < counts[i]) max = i;
      }
      
      var count = 0;
      for(int i = 1; i < 11; i++) if(counts[i] == counts[max]) count++;
      
      if (count > 1) return -1;
      return max;
    }
}