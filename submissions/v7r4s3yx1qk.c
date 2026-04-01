int laptop_reccomendation(int A[], int n){
    // Your code goes here
    int i;
    for(i=0;i<=n;i++){
    if(A[i]=A[i+1]){
      printf(A[i]);
    }
    else{
      return 0;
    }
    }
}
#include <stdio.h>

int main() {
    int a[] = {5, 4, 4, 4, 2, 1};
    int n = sizeof(a)/sizeof(a[0]);
    printf("%d", laptop_reccomendation(a, n));
    return 0;
}