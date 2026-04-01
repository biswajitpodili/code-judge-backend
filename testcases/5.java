class TestCase {
    public static void main(String[] args) {
        Tester.customAssert(WaitTime.waitTime(1, 2) == 5);
        Tester.customAssert(WaitTime.waitTime(2, 5) == 9);
        Tester.customAssert(WaitTime.waitTime(3, 10) == 11);
        Tester.customAssert(WaitTime.waitTime(5, 3) == 32);
        Tester.customAssert(WaitTime.waitTime(6, 20) == 22);
        Tester.customAssert(WaitTime.waitTime(7, 30) == 19);
        Tester.customAssert(WaitTime.waitTime(8, 40) == 16);
        Tester.customAssert(WaitTime.waitTime(9, 50) == 13);
        Tester.customAssert(WaitTime.waitTime(10, 65) == 5);
        Tester.customAssert(WaitTime.waitTime(12, 70) == 14);
        Tester.customAssert(WaitTime.waitTime(15, 80) == 25);
    }
}