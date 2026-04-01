int fine(int X) {
    return X <= 70 ? 0 : (X <= 100 : 500 : 2000);
}
#include <stdio.h>

int main() {
    int n = 110;
    printf("%d", fine(n));
    return 0;
}