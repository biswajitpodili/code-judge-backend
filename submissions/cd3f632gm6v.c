int fine(int X) {
    // Your code goes here
    if(X<=70){
      printf("%d",0);
    }else if(70<X<=100){
      printf(500);
    }else if(100<X){
      printf("2000");
    }
}
#include <stdio.h>

int main() {
    int n = 40

;
    printf("%d", fine(n));
    return 0;
}