int fine(int X) {
    return X <= 70 ? 0 : X <= 100 ? 500 : 2000;
}
#include <iostream>

int main() {
    int n = 110;
    std::cout << fine(n) << std::endl;
    return 0;
}