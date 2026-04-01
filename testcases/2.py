def test_chef_on_date(x, y):
    if x >= y:
        return 1
    return 0

import random

custom_assert(chef_on_date(20, 30) == test_chef_on_date(20, 30))
custom_assert(chef_on_date(30, 30) == test_chef_on_date(30, 30))
custom_assert(chef_on_date(30, 20) == test_chef_on_date(30, 20))

for _ in range(10):
    random_num_x = random.randint(0, 49)
    random_num_y = random.randint(0, 49)
    custom_assert(chef_on_date(random_num_x, random_num_y) == test_chef_on_date(random_num_x, random_num_y))