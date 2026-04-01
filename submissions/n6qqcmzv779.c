int fine(int X) {
    // Your code goes here
    if(X<=70){
      return 0;
      }else if (70<X<=100){
        return 500;
      }else if(100<X){
        return 2000;
      }else{
        return 1;
      }
    
}
#include <stdio.h>

int main() {
    int n = 200;
    printf("%d", fine(n));
    return 0;
}