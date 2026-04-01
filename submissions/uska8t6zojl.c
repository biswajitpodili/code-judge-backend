int wait_time(int K, int X) {
    // Your code goes here
    if((K*7)>X)
    return (K*7)-X;
    else
    return 0;
}
#include <stdio.h>

int main() {
    int n[2] = {1, 4};
    printf("%d", wait_time(n[0], n[1]));
    return 0;
}