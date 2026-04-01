int one_more(int X) {
    // Your code goes here
    int Y;
    if (X>=24 && X<48){
      Y=1;
    }
    return Y;
}

#include <iostream>
#include <cstdlib>

void custom_assert(int expr) {
    if (!expr) {
      std::cerr << "Wrong Answer" << std::endl;
      std::exit(EXIT_FAILURE);
    }
}
int test_one_more(int n) {
    return n > 24;
}

#include <ctime>

int main() {
    custom_assert(one_more(20) == test_one_more(20));
    custom_assert(one_more(30) == test_one_more(30));

    std::srand(std::time(nullptr));

    for (int i = 0; i < 10; i++) {
        int random_num = std::rand() % 50;
        custom_assert(one_more(random_num) == test_one_more(random_num));
    }

    return 0;
}