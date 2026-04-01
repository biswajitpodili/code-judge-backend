int rcb_vs_csk(int X, int Y){
  if(X - Y >= 18) return 1;
  else return 0;
}

#include <stdio.h>
#include <stdlib.h>

void custom_assert(const char *expr) {
    fprintf(stderr, "Wrong Answer");
    exit(EXIT_FAILURE);
}
int test_one_more(int n) {
    return n > 24;
}

#include <time.h>

int main() {
    custom_assert(one_more(20) == test_one_more(20);
    custom_assert(one_more(30) == test_one_more(30);

    srand(time(NULL));

    for (int i = 0; i < 10; i++) {
        int random_num = rand() % 50;
        custom_assert(one_more(random_num) == test_one_more(random_num));
    }

    return 0;
}