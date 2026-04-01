int rcb_vs_csk(int X, int Y) {
    if(X>Y){
      if(X-Y>=18){
      return 1;
      }
      else{
        return 0;
      }
    }
    else{
      return 0;
    }
}
#include <stdio.h>

int main() {
    int n[2] = {218, 220};
    printf("%d", rcb_vs_csk(n[0], n[1]));
    return 0;
}