
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
import java.util.Arrays;

class TestCase {
    public static void main(String[] args) {
        int a[] = {2, 2, 1, 3};
        int arr[] = Arrays.copyOfRange(a, 1, a.length);
        int n = arr.length;
        System.out.println(Budget2025.budget2025(arr, n, a[0]));
    }
}
class Budget2025 {
    public static int budget2025(int A[], int N, int X){
      int sum = 0;
      for(var e : A) sum += e;
      return Math.min(N, sum / X);
    }
}