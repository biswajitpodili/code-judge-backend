class TestCase {
    public static void main(String[] args) {
        Tester.customAssert(waitTime(1, 2) == 5);
        Tester.customAssert(waitTime(2, 5) == 9);
        Tester.customAssert(waitTime(3, 10) == 11);
        Tester.customAssert(waitTime(5, 3) == 32);
        Tester.customAssert(waitTime(6, 20) == 22);
        Tester.customAssert(waitTime(7, 30) == 19);
        Tester.customAssert(waitTime(8, 40) == 16);
        Tester.customAssert(waitTime(9, 50) == 13);
        Tester.customAssert(waitTime(10, 65) == 5);
        Tester.customAssert(waitTime(12, 70) == 14);
        Tester.customAssert(waitTime(15, 80) == 25);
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
class WaitTime {
    public static int waitTime(int K, int X) {
        return K * 7 - X;
    }
}