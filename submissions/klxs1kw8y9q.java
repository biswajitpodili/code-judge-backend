
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String[] args) {
        int n[] = {2, 1, 1, 1};
        System.out.println(ChefHeist.chefHeist(n[0], n[1], n[2], n[3]));
    }
}
class ChefHeist {
    public static int chefHeist(int D, int d, int P, int Q){
        // Your code goes here
        for(int i=1;i<D;i++){
          return P+i*Q;
        }
        
    }
}