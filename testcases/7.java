import java.util.Random;

class TestCase {
    public static int testSST(int x, int y) {
        if (x * 10 < y * 5) return 2;
        if (x * 10 > y * 5) return 1;
        return 0;
    }

    public static void main(String[] args) {
        Tester.customAssert(SST.sst(20, 50) == testSST(20, 50));
        Tester.customAssert(SST.sst(30, 60) == testSST(30, 60));
        Tester.customAssert(SST.sst(20, 20) == testSST(20, 20));

        Random rand = new Random();
        for (int i = 0; i < 10; i++) {
            int randomX = rand.nextInt(250);
            int randomY = rand.nextInt(250);
            Tester.customAssert(SST.sst(randomX, randomY) == testSST(randomX, randomY));
        }
    }
}