int sst(int X, int Y){
    // Your code goes here
    if((X*10)==(Y*5)){
      return 0;
      }
  if((X*10)>(Y*5)){
    return 1;
  }else {
    return 2;
  }
  
}
#include <stdio.h>

int main() {
    int n[2] = {200, 100};
    printf("%d", sst(n[0], n[1]));
    return 0;
}