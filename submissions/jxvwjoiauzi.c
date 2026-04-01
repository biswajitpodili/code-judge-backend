int fine(int X) {
    // Your code goes here
    int a=0;
    if(X<=70){
      printf("%d",&a);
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