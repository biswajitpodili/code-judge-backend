def one_more(X):
    # Your code goes here
    return 1 if X - 24 >= 0 else 0

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
def test_one_more(n):
    if X > 24:
        return 1
    return 0

import random

custom_assert(one_more(20) == test_one_more(20))
custom_assert(one_more(30) == test_one_more(30))

for _ in range(10):
    random_num = random.randint(0, 49)
    custom_assert(one_more(random_num) == test_one_more(random_num))