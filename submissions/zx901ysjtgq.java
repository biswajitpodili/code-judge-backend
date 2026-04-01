
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n[] = {2 , 1 };
        System.out.println(ChefOnDate.chefOnDate(n[0], n[1]));
    }
}
class ChefOnDate {
    public static int chefOnDate(int X, int Y) {
        // Your code goes here
        int chefmoney=X;
        int bill=Y;

        if(chefmoney>=bill){
          return 1;
        }else{
          return 0;
        }
    }
}