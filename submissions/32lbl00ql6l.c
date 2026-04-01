int fine(int X) {
    int fine;
    if(X<=70)
    {
      fine=0;
    }
    else if(X>70 && X<=100)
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