
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n = 110;
        System.out.println(Fine.fine(n));
    }
}
class Fine {
    public static int fine(int X) {
      if (X <= 70) return 0;
      else if(X <= 10) return 500;
      else return 2000;
    }
}