def wait_time(K, X):
    # Your code goes here
    return (K*7)-X

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
custom_assert(wait_time(1, 2) == 5)
custom_assert(wait_time(2, 5) == 9)
custom_assert(wait_time(3, 10) == 11)
custom_assert(wait_time(5, 3) == 32)
custom_assert(wait_time(6, 20) == 22)
custom_assert(wait_time(7, 30) == 19)
custom_assert(wait_time(8, 40) == 16)
custom_assert(wait_time(9, 50) == 13)
custom_assert(wait_time(10, 65) == 5)
custom_assert(wait_time(12, 70) == 14)
custom_assert(wait_time(15, 80) == 25)