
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
 
        if(A+B==X){
          return 1;
        }else if(A+C==X){
          return 1;
        }else if(B+C==X){
          return 1;
        }else{
          return 0;
        }
        }
    }
}