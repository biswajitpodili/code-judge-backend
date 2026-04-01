int rcb_vs_csk(int X, int Y) {
    if(X>Y){
      if(X-Y>=18){
      return 1;
      }
      else{
        return 0;
      }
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
int test_rcb_vs_csk(int x, int y) {
    return x - y >= 18;
}

#include <time.h>

int main() {
    custom_assert(rcb_vs_csk(20, 30) == test_rcb_vs_csk(20, 30));
    custom_assert(rcb_vs_csk(30, 20) == test_rcb_vs_csk(30, 20));
    custom_assert(rcb_vs_csk(20, 20) == test_rcb_vs_csk(20, 20));

    srand(time(NULL));

    for (int i = 0; i < 10; i++) {
        int random_num_x = rand() % 100;
        int random_num_y = rand() % 100;
        custom_assert(rcb_vs_csk(random_num_x, random_num_y) == test_rcb_vs_csk(random_num_x, random_num_y));
    }

    return 0;
}