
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