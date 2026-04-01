int sst(int X, int Y){
  if(X>Y){
    return 1;
    }
    else if(X == Y){
    return 0;
    }
    else{
    return 2;
    }
}
#include <stdio.h>

int main() {
    int n[2] = {200, 100};
    printf("%d", sst(n[0], n[1]));
    return 0;
}