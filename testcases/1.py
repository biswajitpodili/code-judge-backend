def test_one_more(n):
    if n > 24:
        return 1
    return 0

import random

custom_assert(one_more(20) == test_one_more(20))
custom_assert(one_more(30) == test_one_more(30))

for _ in range(10):
    random_num = random.randint(0, 49)
    custom_assert(one_more(random_num) == test_one_more(random_num))