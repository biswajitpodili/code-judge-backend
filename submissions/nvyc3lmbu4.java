
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n = 30;
        System.out.println(OneMore.oneMore(n));
    }
}
class OneMore {
    public static int oneMore(int X) {
        // Your code goes here
        int time=X;
        if(time<24){
          return 1;
        }else{
          return 0;
        }
    }
}