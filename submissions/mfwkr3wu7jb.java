
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int a[] = {5, 4, 4, 4, 2, 1};
        int n = a.length;
        System.out.println(LaptopReccomendation.laptopReccomendation(a, n));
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