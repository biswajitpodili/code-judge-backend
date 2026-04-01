int wait_time(int K, int X) {
    // Your code goes here
    if((K*7)>X)
    return (K*7)-X;
    else
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

void custom_assert(int expr) {
    if (!expr) {
      fprintf(stderr, "Wrong Answer");
      exit(EXIT_FAILURE);
    }
}
int main() {
    custom_assert(wait_time(1, 2) == 5);
    custom_assert(wait_time(2, 5) == 9);
    custom_assert(wait_time(3, 10) == 11);
    custom_assert(wait_time(5, 3) == 32);
    custom_assert(wait_time(6, 20) == 22);
    custom_assert(wait_time(7, 30) == 19);
    custom_assert(wait_time(8, 40) == 16);
    custom_assert(wait_time(9, 50) == 13);
    custom_assert(wait_time(10, 65) == 5);
    custom_assert(wait_time(12, 70) == 14);
    custom_assert(wait_time(15, 80) == 25);

    return 0;
}