// Problem: YAZFDJ02
// Platform: codechef
// Language: 0        10
1     apple
2        20
3    banana
4        30
dtype: object
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/LJFQTZ/problems/YAZFDJ02
// Solved on: 2026-12-08T14:57:01.125Z

import pandas as pd

my_mixed_list = [10, 'apple', 20, 'banana', 30]

# convert the python-list into pandas-series
my_mixed_series = pd.Series(my_mixed_list)
print(my_mixed_series)
