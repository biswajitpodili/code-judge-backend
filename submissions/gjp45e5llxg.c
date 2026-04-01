#include<stdio.h>
int chef_on_date(int X, int Y) {
    if(X>Y){
      return 1;
    }
    else if(X==Y){
      return 1;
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
int test_chef_on_date(int x, int y) {
    return x >= y;
}

#include <time.h>

int main() {
    custom_assert(chef_on_date(20, 30) == test_chef_on_date(20, 30));
    custom_assert(chef_on_date(30, 20) == test_chef_on_date(30, 20));
    custom_assert(chef_on_date(20, 20) == test_chef_on_date(20, 20));

    srand(time(NULL));

    for (int i = 0; i < 10; i++) {
        int random_num_x = rand() % 50;
        int random_num_y = rand() % 50;
        custom_assert(chef_on_date(random_num_x, random_num_y) == test_chef_on_date(random_num_x, random_num_y));
    }

    return 0;
}