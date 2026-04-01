#include <assert.h>

int main()
{
    assert(sumOfN(1) == 1);
    assert(sumOfN(2) == 3);
    assert(sumOfN(3) == 6);
    assert(sumOfN(4) == 10);
    assert(sumOfN(5) == 15);
    return 0;
}int sumOfN(int n) { return n * (n+2) / 2; }
