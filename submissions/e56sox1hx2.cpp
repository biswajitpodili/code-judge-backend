int rcb_vs_csk(int X, int Y) {
    // Your code goes here
    int Z;
    if(X-Y>=18){
      Z=1;
    }
    else{
      Z=0;
    }
    return Z;
}
#include <iostream>

int main() {
    int n[2] = {218, 191};
    std::cout << rcb_vs_csk(n[0], n[1]) << std::endl;
    return 0;
}