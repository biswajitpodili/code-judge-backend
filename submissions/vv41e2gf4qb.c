int fine(int X) {
  int fine;
    if(X<=70)
    {
      fine=0;
    }
    else if(70<X && X<=100)
    {
      fine=500;
    }
    else{
      fine=2000;
    }
    return fine;
}
#include <stdio.h>

int main() {
    int n = 110;
    printf("%d", fine(n));
    return 0;
}