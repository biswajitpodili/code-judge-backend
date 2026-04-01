int wait_time(int K, int X) {
    return K * 7 - X;
}
#include <iostream>

int main() {
    int n[2] = {1, 5};
    std::cout << wait_time(n[0], n[1]) << std::endl;
    return 0;
}