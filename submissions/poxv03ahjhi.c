int fine(int X) {
    // Your code goes here
    if(X<=70){
      printf("No fine");
    }
    else if(X>70 && X<=100){
      printf("500");
    }
    else{
      printf("2000")
    }
    return -1;
}
#include <stdio.h>

int main() {
    int n = 110;
    printf("%d", fine(n));
    return 0;
}