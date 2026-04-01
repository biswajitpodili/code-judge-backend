int chef_on_date(int X, int Y) {
    // Your code goes here
    int z;
    int a=Y-X;
    if(X>=Y){
    z=X-Y;
    }
   if(X<Y){
    z=Y-(X+a);
    }
    return z;
}
#include <iostream>

int main() {
    int n[2] = {2, 1};
    std::cout << chef_on_date(n[0], n[1]) << std::endl;
    return 0;
}