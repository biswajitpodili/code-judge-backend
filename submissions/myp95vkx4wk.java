class TestCase {
    public static void main(String[] args) {
        int n = 30;
        System.out.println(OneMore.oneMore(n));
    }
}
class OneMore {
    public static int oneMore(int X) {
        // Your code goes here
        return X > 24 ? 1 : 0;
    }
}