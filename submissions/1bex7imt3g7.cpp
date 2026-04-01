int rcb_vs_csk(int X, int Y) {
    return X - Y >= 18;
}
#include <iostream>

int main() {
    int n[2] = {218, 191};
    std::cout << rcb_vs_csk(n[0], n[1]) << std::endl;
    return 0;
}