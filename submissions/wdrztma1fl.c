int netflix(int A, int B, int C, int X) {
    // Your code goes here
    if(X>A+B){
      return 0;
    }
    else if(X>A+C){
      return 0;
    }
    else if(X>B+C){
      return 0;
    }
    else{
      return 1;
    }   
    
}
#include <stdio.h>

int main() {
    int n[4] = {1, 1, 1, 3};
    printf("%d", netflix(n[0], n[1], n[2], n[3]));
    return 0;
}