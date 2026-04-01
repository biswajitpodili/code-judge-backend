int fine(int X) {
    if(X <= 70){
      printf("No fine");
    }
    else if(X > 70 && X<= 100){
     // printf("500");
      return 500;
    }
    else{
      //printf("2000");
      return 2000;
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
int test_fine(int n) {
    return n <= 70 ? 0 : (n <= 100 ? 500 : 2000);
}

#include <time.h>

int main() {
    custom_assert(fine(20) == test_fine(20));
    custom_assert(fine(80) == test_fine(80));

    srand(time(NULL));

    for (int i = 0; i < 10; i++) {
        int random_num = rand() % 200;
        custom_assert(fine(random_num) == test_fine(random_num));
    }

    return 0;
}