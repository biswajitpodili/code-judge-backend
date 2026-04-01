class SumTest {
    public static void main(String[] args) {
        assert Sum.sumOfN(1) == 1 : "Test Failed";
        assert Sum.sumOfN(2) == 3 : "Test Failed";
        assert Sum.sumOfN(3) == 6 : "Test Failed";
        assert Sum.sumOfN(4) == 10 : "Test Failed";
        assert Sum.sumOfN(5) == 15 : "Test Failed";
    }
}

class Sum{
  public static int sumOfN(int n){
    int sum = 0;
    for(int i=1; i<=n; i++){
      sum += i;
    }
    return sum;
  }
}