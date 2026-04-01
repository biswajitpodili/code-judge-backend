
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 2, 2, 3, 3, 3}) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{4, 4, 4, 5, 5, 5}) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{6, 7, 8, 9, 10}) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{3, 3, 3, 3}) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 2, 3, 4, 5}) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{5, 5, 5, 5, 5}) == 5);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{3}) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{}) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 1, 2, 2, 3, 3}) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1,2,3,4,5,6,7,8,9,10}) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{9, 9, 9, 10, 10, 10, 10}) == 10);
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
    public static int laptopReccomendation(int[] arr, int size) {
        HashMap<Integer, Integer> freq = new HashMap<>();
        int maxFreq = 0, result = -1;

        for (int i = 0; i < size; i++) {
            freq.put(arr[i], freq.getOrDefault(arr[i], 0) + 1);
            if (freq.get(arr[i]) > maxFreq) {
                maxFreq = freq.get(arr[i]);
                result = arr[i];
            } else if (freq.get(arr[i]) == maxFreq) {
                result = -1;
            }
        }
        return result;
    }
}