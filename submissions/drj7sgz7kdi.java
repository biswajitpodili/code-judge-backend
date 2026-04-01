
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n[] = {218, 191};
        System.out.println(RcbVsCsk.rcbVsCsk(n[0], n[1]));
    }
}
class RcbVsCsk {
    public static int rcbVsCsk(int X, int Y) {
      if(X >= Y + 18) return 1;
      return 0;
    }
}