int chef_heist(int D, int d, int P, int Q){
    // Your code goes here
    long x = D/d;
	    long y = D%d;
	    long long ans = (x*(2*p+(x-1)*Q))/2;
	    ans = ans*d;
	    ans+=(p+x*Q)*y;
	    return ans;
}
#include <stdio.h>

int main() {
    int n[4] = {2, 1, 1, 1};
    printf("%d", chef_heist(n[0], n[1], n[2], n[3]));
    return 0;
}