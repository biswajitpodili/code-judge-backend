int laptop_reccomendation(int A[], int n){
    int laptopRecommendation(int arr[], int size) {
    int freq[11] = {0};  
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
}
#include <stdio.h>

int main() {
    int a[] = {5, 4, 4, 4, 2, 1};
    int n = sizeof(a)/sizeof(a[0]);
    printf("%d", laptop_reccomendation(a, n));
    return 0;
}