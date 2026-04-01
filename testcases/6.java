class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(Netflix.netflix(5, 10, 3, 12) == 1);
        Tester.customAssert(Netflix.netflix(1, 2, 3, 6) == 0);
        Tester.customAssert(Netflix.netflix(7, 3, 5, 10) == 1);
        Tester.customAssert(Netflix.netflix(0, 0, 10, 10) == 1);
        Tester.customAssert(Netflix.netflix(0, 0, 5, 10) == 0);
        Tester.customAssert(Netflix.netflix(100, 1, 1, 101) == 1);
        Tester.customAssert(Netflix.netflix(50, 49, 1, 99) == 1);
        Tester.customAssert(Netflix.netflix(1000, 2000, 3000, 2500) == 1);
        Tester.customAssert(Netflix.netflix(100, 200, 300, 1000) == 0);
    }
}