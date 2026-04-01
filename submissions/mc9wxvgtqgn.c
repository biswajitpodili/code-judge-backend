int sst(int X, int Y){
    int A=X*10;
    int B=Y*20'
    if(A>B)
    {
      return 1;
    }
    else if(B>A)
    {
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