// Problem: JTGJPW01
// Platform: codechef
// Language: 2023-01-01    10
2023-01-02    15
2023-01-03    12
2023-01-04    18
2023-01-05    20
Freq: D, dtype: int64
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/IFAJBI/problems/JTGJPW01?tab=solution
// Solved on: 2026-12-08T15:28:56.172Z


import pandas as pd

# List of values
values = [10, 15, 12, 18, 20]

# Create a date range for the index, starting from '2023-01-01' with a daily frequency
date_index = pd.date_range(start='2023-01-01', periods=len(values), freq='D')

# Create the time series with the generated datetime index and the values
time_series = pd.Series(values, index=date_index)

print(time_series)
