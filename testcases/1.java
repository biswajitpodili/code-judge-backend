import java.util.Random;

class TestCase {
    public static int testOneMore(int n) {
        return n > 24 ? 1 : 0;
    }

    public static void main(String[] args) {
        Tester.customAssert(OneMore.oneMore(20) == testOneMore(20));
        Tester.customAssert(OneMore.oneMore(30) == testOneMore(30));

        Random rand = new Random();

        for (int i = 0; i < 10; i++) {
            int randomNum = rand.nextInt(50);
            Tester.customAssert(OneMore.oneMore(randomNum) == testOneMore(randomNum));
        }
    }
}