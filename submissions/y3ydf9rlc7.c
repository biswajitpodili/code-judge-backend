#include<stdio.h>
int sumOfN(int n){
  int sum = 0;
  for(int i=1; i<=n;i++){
    sum+=i;
  }
  return sum;
}
#include <stdio.h>

int main()
{
    int n = 100;
    printf("%d\n", sumOfN(n));
    return 0;
}