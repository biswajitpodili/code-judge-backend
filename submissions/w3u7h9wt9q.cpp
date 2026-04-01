int one_more(int X) {
    // Your code goes here
    int Y;
    if (X>=24 && X<48){
      Y=1;
    }
    return Y;
}
#include <iostream>

int main() {
    int n = 30;
    std::cout << one_more(n) << std::endl;
    return 0;
}