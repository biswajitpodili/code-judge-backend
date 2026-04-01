class TestCase {
    public static void main(String[] args) {
        int n = 110;
        System.out.println(Fine.fine(n));
    }
}
class Fine {
    public static int fine(int X) {
        return X <= 70 ? 0 : X <= 100 ? 500 : 2000;
    }
}