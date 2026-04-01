def sst(X, Y):
    # Your code goes here
    if X*(0.1) >= Y*(0.2):
        return 1
    else:
        return 2

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
import random

def test_sst(x, y):
    if x * 10 < y * 5:
        return 2
    if x * 10 > y * 5:
        return 1
    return 0

custom_assert(sst(20, 50) == test_sst(20, 50))
custom_assert(sst(30, 60) == test_sst(30, 60))
custom_assert(sst(20, 20) == test_sst(20, 20))

for _ in range(10):
    random_x = random.randint(0, 249)
    random_y = random.randint(0, 249)
    custom_assert(sst(random_x, random_y) == test_sst(random_x, random_y))
