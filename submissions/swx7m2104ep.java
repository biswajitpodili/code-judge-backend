class TestCase {
    public static void main(String[] args) {
        int n[2] = {2, 1};
        System.out.println(ChefOnDate.chefOnDate(n[0], n[1]));
    }
}
class ChefOnDate {
    public static int chefOnDate(int X, int Y) {
    return X >= Y ? 1 : 0;
}
}