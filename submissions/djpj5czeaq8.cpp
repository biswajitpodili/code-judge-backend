int rcb_vs_csk(int X, int Y) {
    // Your code goes here
    int Z;
    if(X-Y>=18){
      Z=1;
    }
    else{
      Z=0;
    }
    return Z;
}

#include <iostream>
#include <cstdlib>

void custom_assert(int expr) {
    if (!expr) {
      std::cerr << "Wrong Answer" << std::endl;
      std::exit(EXIT_FAILURE);
    }
}
int test_rcb_vs_csk(int x, int y) {
    return x - y >= 18;
}

#include <ctime>

int main() {
    custom_assert(rcb_vs_csk(20, 30) == test_rcb_vs_csk(20, 30));
    custom_assert(rcb_vs_csk(30, 20) == test_rcb_vs_csk(30, 20));
    custom_assert(rcb_vs_csk(20, 20) == test_rcb_vs_csk(20, 20));

    std::srand(std::time(nullptr));

    for (int i = 0; i < 10; i++) {
        int random_num_x = std::rand() % 100;
        int random_num_y = std::rand() % 100;
        custom_assert(rcb_vs_csk(random_num_x, random_num_y) == test_rcb_vs_csk(random_num_x, random_num_y));
    }

    return 0;
}