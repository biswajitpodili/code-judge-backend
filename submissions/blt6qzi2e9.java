
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 2, 2, 3, 3, 3}, 6) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{4, 4, 4, 5, 5, 5}, 6) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{6, 7, 8, 9, 10}, 5) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{3, 3, 3, 3}, 4) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 2, 3, 4, 5}, 5) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{5, 5, 5, 5, 5}, 5) == 5);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{3}, 1) == 3);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{}, 0) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1, 1, 2, 2, 3, 3}, 6) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{1,2,3,4,5,6,7,8,9,10}, 10) == -1);
        Tester.customAssert(LaptopReccomendation.laptopReccomendation(new int[]{9, 9, 9, 10, 10, 10, 10}, 7) == 10);
    }
}
class Tester {
  public static void customAssert(boolean expr) {
    if (!expr) {
      System.err.println("Wrong Answer");
      System.exit(1);
    }
  }
}
class LaptopReccomendation {
    public static int laptopReccomendation(int A[], int N){
        // Your code goes here
        int previous_recommend=0;
        int new_recomend=0;
        int previous_count=0;
        int count=0;
          for(int i=0;i<N;i++){
            
            if(previous_count<=count){
              previous_count=count;
              previous_recommend= new_recomend;
            }
            count=0;
          for(int j=0;j<N;j++){
            if(A[i]==A[j]){
              count++;
              
            }
            
          }
          new_recomend=A[i];
        }
        if(previous_recommend>0){
          return previous_recommend;
        }else{return -1;}
    }
}