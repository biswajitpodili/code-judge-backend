class TestCase {
    public static void main(String[] args) {
        int n[2] = {218, 191};
        System.out.println(RcbVsCsk.rcbVsCsk(n[0], n[1]));
    }
}
class RcbVsCsk {
    public static int rcbVsCsk(int X, int Y) {
        return X - Y >= 18 ? 1 : 0;
    }
}