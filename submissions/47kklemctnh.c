int one_more(int X) {
    // Your code goes here
    if(X> 24)
      return 1;
    else
      return 0;
    return -1;
}
int main(){
  int X;
  scanf("%d",&X);
  one_more(X);
}

#include <stdio.h>

int main() {
    int n = 30;
    printf("%d", one_more(n));
    return 0;
}