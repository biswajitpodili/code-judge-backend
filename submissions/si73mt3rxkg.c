int sst(int X, int Y){
    int A=X*10;
    int B=Y*5;
    if(A>B)
    {
      return 1;
    }
    else if(B>A)
    {
      return 2;
    }
    else{
      return 0;
    }
}

#include <stdio.h>
#include <stdlib.h>

void custom_assert(int expr) {
    if (!expr) {
      fprintf(stderr, "Wrong Answer");
      exit(EXIT_FAILURE);
    }
}
int test_sst(int x, int y) {
    if (x * 10 < y * 5) return 2;
    if (x * 10 > y * 5) return 1;
    return 0;
}

#include <time.h>

int main() {
    custom_assert(sst(20, 50) == test_sst(20, 50));
    custom_assert(sst(30, 60) == test_sst(30, 60));
    custom_assert(sst(20, 20) == test_sst(20, 20));

    srand(time(NULL));

    for (int i = 0; i < 10; i++) {
        int random_num_x = rand() % 250;
        int random_num_y = rand() % 250;
        custom_assert(sst(random_num_x, random_num_y) == test_sst(random_num_x, random_num_y));
    }

    return 0;
}