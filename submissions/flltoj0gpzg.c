#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

#undef assert  // Remove previous definition
#define assert(expr) ((expr) ? (void)0 : custom_assert(#expr))

void custom_assert(const char *expr) {
    fprintf(stderr, "Wrong Answer");
    exit(EXIT_FAILURE);
}

int sumOfN(int);
int testSumOfN(int n) { return n * (n+1) / 2; }

int main() {
    assert(sumOfN(1) == 1);
    assert(sumOfN(2) == 3);
    assert(sumOfN(3) == 6);
    assert(sumOfN(4) == 10);
    assert(sumOfN(5) == 15);
}
#include<stdio.h>
int sumOfN(int n){
  int sum = 0;
  for(int i=1; i<=n;i++){
    sum+=i;
  }
  return sum;
}