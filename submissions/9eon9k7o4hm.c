int sst(int X, int Y){
  int T = (X*100)/10;
  int L = (Y*100)/20;
  if(T>L){
    return 1;
    }
    else if(T< L){
    return 2;
    }
    else{
    return 0;
    }
}
#include <stdio.h>

int main() {
    int n[2] = {200, 100};
    printf("%d", sst(n[0], n[1]));
    return 0;
}