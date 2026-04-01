int fine(int X) {
    // Your code goes here
    if(X<=70){
      return 0;
      }
    else if(X>70 && X<=100){
      return 500;
    }
    else{
      return 2000;
    }

}
#include <stdio.h>

int main() {
    int n = 110
;
    printf("%d", fine(n));
    return 0;
}