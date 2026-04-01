int budget_2025(int A[], int N, int X){
    // Your code goes here
    return 0;
}
#include <stdio.h>

int main() {
    int a[] = {2, 2, 1, 3};
    int n = sizeof(a)/sizeof(a[0]);
    printf("%d", budget_2025(&a[1], n - 1, a[0]));
    return 0;
}