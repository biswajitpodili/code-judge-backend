#include <vector>
#include <unordered_map>
using namespace std;

int laptop_reccomendation(vector<int>& arr) {
    unordered_map<int, int> freq;
    int maxFreq = 0, result = -1;

    for (int num : arr) {
        freq[num]++;
        if (freq[num] > maxFreq) {
            maxFreq = freq[num];
            result = num;
        } else if (freq[num] == maxFreq) {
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