class SumTest {
    public static void main(String[] args) {
        // Testing for input 5
        assert Sum.sumOfN(5) == 15 : "Test Failed";
    }
}

class Sum{public static int sumOfN(int n) { return n * (n+1) / 2; }}