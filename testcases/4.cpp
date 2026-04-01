int test_fine(int n) {
    return n <= 70 ? 0 : (n <= 100 ? 500 : 2000);
}

#include <ctime>

int main() {
    custom_assert(fine(20) == test_fine(20));
    custom_assert(fine(80) == test_fine(80));

    std::srand(std::time(nullptr));

    for (int i = 0; i < 10; i++) {
        int random_num = std::rand() % 200;
        custom_assert(fine(random_num) == test_fine(random_num));
    }

    return 0;
}