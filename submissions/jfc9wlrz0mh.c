int sst(int X, int Y){
    if((X*(0.1))>(Y*(0.2)))
    {
      return 1;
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