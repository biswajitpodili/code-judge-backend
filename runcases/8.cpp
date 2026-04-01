#include <iostream>

int main() {
    int a[] = {TEST_CASE};
    int n = sizeof(a)/sizeof(a[0]);
    std::cout << laptop_reccomendation(a, n) << std::endl;
    return 0;
}