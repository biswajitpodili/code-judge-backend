int test_sst(int x, int y) {
    if (x * 10 < y * 5) return 2;
    if (x * 10 > y * 5) return 1;
    return 0;
}

#include <ctime>

int main() {
    custom_assert(sst(20, 50) == test_sst(20, 50));
    custom_assert(sst(30, 60) == test_sst(30, 60));
    custom_assert(sst(20, 20) == test_sst(20, 20));

    std::srand(time(NULL));

    for (int i = 0; i < 10; i++) {
        int random_num_x = std::rand() % 250;
        int random_num_y = std::rand() % 250;
        custom_assert(sst(random_num_x, random_num_y) == test_sst(random_num_x, random_num_y));
    }

    return 0;
}