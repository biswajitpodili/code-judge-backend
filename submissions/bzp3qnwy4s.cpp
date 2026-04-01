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

int main() {
    int a[] = {5, 4, 4, 4, 2, 1};
    int n = sizeof(a)/sizeof(a[0]);
    std::cout << laptop_reccomendation(a, n) << std::endl;
    return 0;
}