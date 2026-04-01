int laptop_reccomendation(int A[], int n){
    // Your code goes here
    int i;
    int j;
    for(i=0;i<n;i++){
      for(j=1;j<n;j++){
        if(A[i]=A[j])
          return A[i];
        else
          return 0;
  }}
  return 0;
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
    int arr1[] = {1, 2, 2, 3, 3, 3}; // Most frequent: 3
    int arr2[] = {4, 4, 4, 5, 5, 5}; // Tie: -1
    int arr3[] = {6, 7, 8, 9, 10};    // No repetition: -1
    int arr4[] = {3, 3, 3, 3};        // Most frequent: 3
    int arr5[] = {1, 2, 3, 4, 5};     // No repetition: -1
    int arr6[] = {5, 5, 5, 5, 5};     // Most frequent: 5
    int arr7[] = {3};                 // Single element: 3
    int arr8[] = {};                  // Empty array: -1
    int arr9[] = {1, 1, 2, 2, 3, 3};  // Tie: -1
    int arr10[] = {1,2,3,4,5,6,7,8,9,10}; // All different: -1
    int arr11[] = {9, 9, 9, 10, 10, 10, 10}; // Most frequent: 10

    custom_assert(laptop_reccomendation(arr1, 6) == 3);
    custom_assert(laptop_reccomendation(arr2, 6) == -1);
    custom_assert(laptop_reccomendation(arr3, 5) == -1);
    custom_assert(laptop_reccomendation(arr4, 4) == 3);
    custom_assert(laptop_reccomendation(arr5, 5) == -1);
    custom_assert(laptop_reccomendation(arr6, 5) == 5);
    custom_assert(laptop_reccomendation(arr7, 1) == 3);
    custom_assert(laptop_reccomendation(arr8, 0) == -1);
    custom_assert(laptop_reccomendation(arr9, 6) == -1);
    custom_assert(laptop_reccomendation(arr10, 10) == -1);
    custom_assert(laptop_reccomendation(arr11, 7) == 10);
}