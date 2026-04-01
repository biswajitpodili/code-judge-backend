int fine(int X) {
    // Your code goes here
    if(X<=70){
      cout<<"No fine";
    }
    else if(70<X<=100){
      cout<<500;
    }
    else{
      cout<<2000;
    }
}
#include <iostream>

int main() {
    int n = 110;
    std::cout << fine(n) << std::endl;
    return 0;
}