class TestCase {
    public static void main(String[] args) {
        int n[] = {200, 100};
        System.out.println(SST.sastaSharkTank(n[0], n[1]));
    }
}
class SST {
    public static int sst(int X, int Y){
        return X * 10 == Y * 5 ? 0 : X * 10 > Y * 5 ? 1 : 2;
    }
}