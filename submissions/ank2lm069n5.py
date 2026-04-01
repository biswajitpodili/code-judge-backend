def chef_heist(D, d, P, Q):
    n = D // d
    r = D % d
    total = d * (n * P + Q * (n * (n - 1)) // 2) + r * (P + n * Q)
    return total

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
test_cases = [
    (10, 2, 5, 1), (15, 3, 4, 2), (5, 1, 3, 1), (8, 4, 6, 2),
    (20, 5, 10, 2), (30, 6, 8, 3), (25, 4, 7, 4), (50, 10, 5, 1),
    (100, 20, 12, 2), (7, 3, 6, 2), (18, 4, 9, 3), (40, 5, 15, 5),
    (60, 10, 20, 4), (12, 6, 5, 1)
]
expected_results = [65, 92, 20, 56, 250, 456, 367, 1375, 6600, 50, 207, 1800, 4560, 90]

for i, (D, d, P, Q) in enumerate(test_cases):
    custom_assert(chef_heist(D, d, P, Q) == expected_results[i])