class TestCase {
    public static void main(String[] args) {
        int n[] = {1, 5};
        System.out.println(WaitTime.waitTime(n[0], n[1]));
    }
}
class WaitTime {
    public static int waitTime(int K, int X) {
        return K * 7 - X;
    }
}