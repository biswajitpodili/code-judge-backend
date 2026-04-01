int wait_time(int K, int X) {
    int time=X-(K/7);
    return time;
}
#include <stdio.h>

int main() {
    int n[2] = {1, 5};
    printf("%d", wait_time(n[0], n[1]));
    return 0;
}