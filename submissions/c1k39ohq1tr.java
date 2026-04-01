class Main {
    public static void main(String[] args) {
        int n = 5;
        System.out.println(Sum.sumOfN(n));
    }
}
class Sum {
  public static int sumOfN(int n){
    return n * (n + 1) / 2;
  }
}