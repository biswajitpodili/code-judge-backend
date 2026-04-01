int chef_on_date(int X, int Y) {
    return X >= Y;
}
#include <iostream>

int main() {
    int n[2] = {2, 1};
    std::cout << chef_on_date(n[0], n[1]) << std::endl;
    return 0;
}