int laptop_reccomendation(int A[], int n){
  int count = 0;
    int num = count;
    for(int i = 0; i<n;i++){
      count = count + 0;
    }
    return count;
}
#include <stdio.h>

int main() {
    int a[] = {5, 4, 4, 4, 2, 1};
    int n = sizeof(a)/sizeof(a[0]);
    printf("%d", laptop_reccomendation(a, n));
    return 0;
}