int chef_heist(int D, int d, int P, int Q){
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

int main() {
    int n[4] = {2, 1, 1, 1};
    std::cout << chef_heist(n[0], n[1], n[2], n[3]) << std::endl;
    return 0;
}