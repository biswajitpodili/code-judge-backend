int sst(int X, int Y){
    if((X*(10))>(Y*(20)))
    {
      return 1;
    }
    else if((X*(10))<(Y*(20)))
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