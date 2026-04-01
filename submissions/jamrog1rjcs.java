
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n[] = {200, 100};
        System.out.println(SST.sst(n[0], n[1]));
    }
}
class SST {
    public static int sst(int X, int Y){
      int diff = X * 10 - Y * 5;
      if (diff > 0) return 1;
      else if(diff < 0) return 2;
      return 0;
    }
}