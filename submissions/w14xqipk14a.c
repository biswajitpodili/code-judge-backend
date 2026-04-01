#include<stdio.h>
int laptop_reccomendation(int A[], int n){
  int counter;
  printf("Enter the no. of laptops");
  scanf("%d",&A);
  if(n>1){
    counter++;
  }
  else{
    return -1;
  }
}
#include <stdio.h>

int main() {
    int a[] = {5, 4, 4, 4, 2, 1};
    int n = sizeof(a)/sizeof(a[0]);
    printf("%d", laptop_reccomendation(a, n));
    return 0;
}