int chef_on_date(int X, int Y) {
    // Your code goes here
    return X >= Y;
}
#include <stdio.h>

int main() {
    int n[2] = {2, 1};
    printf("%d", chef_on_date(n[0], n[1]));
    return 0;
}