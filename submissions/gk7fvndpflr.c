int netflix(int A, int B, int C, int X) {
    // Your code goes here
    if(A+B=X){
      return 1;
    }
    else if(B+C=X){
      return 1;
    }
    else if(C+A=X){
      return 1;
    }
    else{
      return 0;
    }  
    
}
#include <stdio.h>

int main() {
    int n[4] = {1, 1, 1, 3};
    printf("%d", netflix(n[0], n[1], n[2], n[3]));
    return 0;
}