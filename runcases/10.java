import java.util.Arrays;

class TestCase {
    public static void main(String[] args) {
        int a[] = {TEST_CASE};
        int arr[] = Arrays.copyOfRange(a, 1, a.length);
        int n = arr.length;
        System.out.println(Budget2025.budget2025(arr, n, a[0]));
    }
}