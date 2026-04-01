
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n[] = {1, 1, 1,3};
        System.out.println(Netflix.netflix(n[0], n[1], n[2], n[3]));
    }
}
class Netflix {
    public static int netflix(int A, int B, int C, int X) {
        // Your code goes here
        int alice=A;
        int bob=B;
        int charli=C;
        int netflix=X;
 if(alice + bob==netflix||alice + charli==netflix||bob+charli==netflix)
       {
         return 1;
       }
        else {
          return 0;
        }
    }
}