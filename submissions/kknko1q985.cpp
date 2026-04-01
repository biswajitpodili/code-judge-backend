int fine(int X) {
    // Your code goes here
    int Y;
    if(X<=70){
      Y=0;
    }
    else if(70<X<=100){
      Y=500;
    }
    else{
      Y=2000;
    }
    return 0;
}
#include <iostream>

int main() {
    int n = 110;
    std::cout << fine(n) << std::endl;
    return 0;
}