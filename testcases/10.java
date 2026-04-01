class TestCase {
    public static void main(String args[]) {
        Tester.customAssert(Budget2025.budget2025(5, 10, new int[]{8, 12, 15, 3, 7}) == 4);
        Tester.customAssert(Budget2025.budget2025(4, 5, new int[]{2, 1, 6, 8}) == 3);
        Tester.customAssert(Budget2025.budget2025(6, 7, new int[]{10, 5, 8, 3, 6, 9}) == 5);
        Tester.customAssert(Budget2025.budget2025(3, 4, new int[]{3, 3, 3}) == 2);
        Tester.customAssert(Budget2025.budget2025(5, 10, new int[]{12, 14, 15, 20, 25}) == 5);
        Tester.customAssert(Budget2025.budget2025(5, 10, new int[]{1, 2, 3, 4, 5}) == 0);
        Tester.customAssert(Budget2025.budget2025(7, 8, new int[]{8, 8, 8, 8, 8, 8, 8}) == 7);
        Tester.customAssert(Budget2025.budget2025(6, 5, new int[]{2, 3, 7, 10, 15, 20}) == 6);
    }
}