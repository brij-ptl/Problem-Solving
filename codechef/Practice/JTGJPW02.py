// Problem: JTGJPW02
// Platform: codechef
// Language: 2023-01-01    25
2023-01-02    26
2023-01-03    24
2023-01-04    27
2023-01-05    28
2023-01-06    25
2023-01-07    26
Freq: D, dtype: int64
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/IFAJBI/problems/JTGJPW02?tab=solution
// Solved on: 2026-12-08T15:29:06.971Z


import pandas as pd

# Define the start date
start_date = '2023-01-01'

# Create a date range for 7 days
dates = pd.date_range(start=start_date, periods=7, freq='D')

# Sample temperature values (replace with your own)
temperatures = [25, 26, 24, 27, 28, 25, 26]

# Create a pandas Series with the dates as the index
temperature_series = pd.Series(temperatures, index=dates)

# Print the time series
print(temperature_series)
