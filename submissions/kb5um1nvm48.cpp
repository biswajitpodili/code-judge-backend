int sst(int X, int Y){
    return X * 10 == Y * 5 ? 0 : X * 10 > Y * 5 ? 1 : 2;
}
#include <iostream>

int main() {
    int n[2] = {200, 100};
    std::cout << sst(n[0], n[1]) << std::endl;
    return 0;
}