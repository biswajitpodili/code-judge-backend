int sst(int X, int Y){
    // Your code goes here
    if(X>Y)
    return 1;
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