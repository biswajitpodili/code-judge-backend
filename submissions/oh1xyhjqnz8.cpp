#inclued<iostream.h>
using namespace std;

int one_more(int X) {
    // Your code goes here
    if(X >=24 && X<48){
      int Y=1;
      cout<<Y;
      return 0;
    }
}
int main(){
  int X;
  cin>>X;
  one_more(X);
  return 0;
}
#include <iostream>

int main() {
    int n = 30;
    std::cout << one_more(n) << std::endl;
    return 0;
}