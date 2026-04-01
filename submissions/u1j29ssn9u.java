
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
import java.util.Random;

class TestCase {
    public static int testChefOnDate(int x, int y) {
        return x >= y ? 1 : 0;
    }

    public static void main(String[] args) {
        Tester.customAssert(ChefOnDate.chefOnDate(20, 30) == testChefOnDate(20, 30));
        Tester.customAssert(ChefOnDate.chefOnDate(20, 20) == testChefOnDate(20, 20));
        Tester.customAssert(ChefOnDate.chefOnDate(30, 20) == testChefOnDate(30, 20));

        Random rand = new Random();

        for (int i = 0; i < 10; i++) {
            int randomNumX = rand.nextInt(50);
            int randomNumY = rand.nextInt(50);
            Tester.customAssert(ChefOnDate.chefOnDate(randomNumX, randomNumY) == testChefOnDate(randomNumX, randomNumY));
        }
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