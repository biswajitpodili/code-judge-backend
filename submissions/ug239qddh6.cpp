int netflix(int A, int B, int C, int X) {
    return A + B >= X || A + C >= X || B + C >= X;
}
#include <iostream>

int main() {
    int n[4] = {1, 1, 1, 3};
    std::cout << netflix(n[0], n[1], n[2], n[3]) << std::endl;
    return 0;
}