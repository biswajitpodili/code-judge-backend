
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