#include <unordered_map>
using namespace std;

int laptop_reccomendation(int arr[], int size) {
    unordered_map<int, int> freq;
    int maxFreq = 0, result = -1;

    for (int i = 0; i < size; i++) {
        freq[arr[i]]++;
        if (freq[arr[i]] > maxFreq) {
            maxFreq = freq[arr[i]];
            result = arr[i];
        } else if (freq[arr[i]] == maxFreq) {
            result = -1;
        }
    }
    return result;
}

#include <iostream>
#include <cstdlib>

void custom_assert(int expr) {
    if (!expr) {
      std::cerr << "Wrong Answer" << std::endl;
      std::exit(EXIT_FAILURE);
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