int wait_time(int K, int X) {
    // Your code goes here
    int Y,Z;
    if (K>=1){
      Y=7*K;
    }
    Z=Y-X;
    return Z;
}
#include <iostream>

int main() {
    int n[2] = {1, 5};
    std::cout << wait_time(n[0], n[1]) << std::endl;
    return 0;
}