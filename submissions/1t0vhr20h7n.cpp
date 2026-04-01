int chef_on_date(int X, int Y) {
    // Your code goes here
    int z;
    int a=Y-X;
    if(X>=Y){
    z=X-Y;
    }
   if(X<Y){
    z=Y-(X+a);
    }
    return z;
}

#include <iostream>
#include <cstdlib>

void custom_assert(int expr) {
    if (!expr) {
      std::cerr << "Wrong Answer" << std::endl;
      std::exit(EXIT_FAILURE);
    }
}
int test_chef_on_date(int x, int y) {
    return x >= y;
}

#include <ctime>

int main() {
    custom_assert(chef_on_date(20, 30) == test_chef_on_date(20, 30));
    custom_assert(chef_on_date(30, 20) == test_chef_on_date(30, 20));
    custom_assert(chef_on_date(20, 20) == test_chef_on_date(20, 20));

    std::srand(std::time(nullptr));

    for (int i = 0; i < 10; i++) {
        int random_num_x = std::rand() % 50;
        int random_num_y = std::rand() % 50;
        custom_assert(chef_on_date(random_num_x, random_num_y) == test_chef_on_date(random_num_x, random_num_y));
    }

    return 0;
}