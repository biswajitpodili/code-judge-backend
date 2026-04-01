long long chef_heist(int D, int d, int P, int Q){
    // Your code goes here
    long x = D/d;
	    long y = D%d;
	    
	    //Formula of AP
	    //sum = n/2*((2*a+(n-1)*d))
	    
	    long long ans = (x*(2*P+(x-1)*Q))/2;
	    ans = ans*d;
	    ans+=(P+x*Q)*y;
	    return ans;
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
    int test_cases[][4] = {
        {10, 2, 5, 1}, {15, 3, 4, 2}, {5, 1, 3, 1}, {8, 4, 6, 2},
        {20, 5, 10, 2}, {30, 6, 8, 3}, {25, 4, 7, 4}, {50, 10, 5, 1},
        {100, 20, 12, 2}, {7, 3, 6, 2}, {18, 4, 9, 3}, {40, 5, 15, 5},
        {60, 10, 20, 4}, {12, 6, 5, 1}
    };
    long long expected_results[] = {65, 92, 20, 56, 250, 456, 367, 1375, 6600, 50, 207, 1800, 4560, 90};

    for (int i = 0; i < 14; i++) {
        custom_assert(chef_heist(test_cases[i][0], test_cases[i][1], test_cases[i][2], test_cases[i][3]) == expected_results[i]);
    }

    return 0;
}