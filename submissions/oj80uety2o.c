int netflix(int A, int B, int C, int X) {
    int D = A+B;
     int E = A+C;
      int F = B+C;
      if(D == X || E == X || F == X){
        return 1;
      }
      else {
        return 0;
      }
}
#include <stdio.h>

int main() {
    int n[4] = {1 , 2,  1,  3};
    printf("%d", netflix(n[0], n[1], n[2], n[3]));
    return 0;
}