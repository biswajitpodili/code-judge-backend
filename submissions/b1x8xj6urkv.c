int fine(int X) {
    // Your code goes here
    if(X<=70){
      printf(" No fine ");
      return -1;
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
    int n = 70

;
    printf("%d", fine(n));
    return 0;
}