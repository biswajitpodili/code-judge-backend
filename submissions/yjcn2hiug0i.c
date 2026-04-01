int budget_2025(int A[], int N, int X){
    int i,j=1;
    
    for(i=0;i<N;i++)
    {
      if(A[i]>=X)
      {
        j+=1;
      }
    }
    return j;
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
    int test_cases[][10] = {
        {5, 10, 8, 12, 15, 3, 7},  // Redistribution needed
        {4, 5, 2, 1, 6, 8},        // Partial redistribution possible
        {6, 7, 10, 5, 8, 3, 6, 9}, // Mixed case
        {3, 4, 3, 3, 3},           // Not enough funds
        {5, 10, 12, 14, 15, 20, 25}, // All meet X
        {5, 10, 1, 2, 3, 4, 5},    // No sector meets X
        {7, 8, 8, 8, 8, 8, 8, 8, 8}, // Exactly X for all
        {6, 5, 2, 3, 7, 10, 15, 20} // Uneven distribution
    };
    int expected_results[] = {4, 3, 5, 2, 5, 0, 7, 6};

    for (int i = 0; i < 8; i++) {
        custom_assert(budget_2025(test_cases[i][0], test_cases[i][1], &test_cases[i][2]) == expected_results[i]);
    }

    return 0;
}