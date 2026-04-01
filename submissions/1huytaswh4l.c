int rcb_vs_csk(int X, int Y) {
    if(X>Y){
      X-Y==18;
      return 1;
    }
      else if(X==Y){
        return 0;
      }
    else{
      return 0;
    }
}
#include <stdio.h>

int main() {
    int n[2] = {218, 218};
    printf("%d", rcb_vs_csk(n[0], n[1]));
    return 0;
}