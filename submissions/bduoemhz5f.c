int netflix(int A, int B, int C, int X) {
    // Your code goes here
    if((A+B)>X){
      return 1;
    }else if((C+B)>X){
      return 1;
    }else if((A+C)>X){
      return 1;
    }else {
        return 0;
      }
}

#include <stdio.h>
#include <stdlib.h>

void custom_assert(int expr) {
    if (!expr) {
      fprintf(stderr, "Wrong Answer");
      exit(EXIT_FAILURE);
    }
}
int main() {
    custom_assert(netflix(5, 10, 3, 12) == 1);
    custom_assert(netflix(1, 2, 3, 6) == 0);
    custom_assert(netflix(7, 3, 5, 10) == 1);
    custom_assert(netflix(0, 0, 10, 10) == 1);
    custom_assert(netflix(0, 0, 5, 10) == 0);
    custom_assert(netflix(100, 1, 1, 101) == 1);
    custom_assert(netflix(50, 49, 1, 99) == 1);
    custom_assert(netflix(1000, 2000, 3000, 2500) == 1);
    custom_assert(netflix(100, 200, 300, 1000) == 0);
    return 0;
}