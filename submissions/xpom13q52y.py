def rcb_vs_csk(X, Y):
    # Your code goes here
    if X-Y >= 18:
        return 1
    else:
        return 0

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
def test_rcb_vs_csk(x, y):
    if x - y >= 18:
        return 1
    return 0

import random

custom_assert(rcb_vs_csk(20, 30) == test_rcb_vs_csk(20, 30))
custom_assert(rcb_vs_csk(30, 30) == test_rcb_vs_csk(30, 30))
custom_assert(rcb_vs_csk(30, 20) == test_rcb_vs_csk(30, 20))

for _ in range(10):
    random_num_x = random.randint(0, 99)
    random_num_y = random.randint(0, 99)
    custom_assert(rcb_vs_csk(random_num_x, random_num_y) == test_rcb_vs_csk(random_num_x, random_num_y))