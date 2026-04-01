#include <stdio.h>

int main() {
    int a[] = {TEST_CASE};
    int n = sizeof(a)/sizeof(a[0]);
    printf("%d", budget_2025(&a[1], n - 1, a[0]));
    return 0;
}