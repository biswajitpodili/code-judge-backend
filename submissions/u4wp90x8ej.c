int netflix(int A, int B, int C, int X) {
    if((A+B)>=X)
    {
      return 1;
    }
   else if((B+C)>=X)
    {
      return 1;
    }
    else if((A+C)>=X)
    {
      return 1;
    }
    else{
      return 0;
    }
}
#include <stdio.h>

int main() {
    int n[4] = {1, 1, 1, 3};
    printf("%d", netflix(n[0], n[1], n[2], n[3]));
    return 0;
}