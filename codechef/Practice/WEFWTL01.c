// Problem: WEFWTL01
// Platform: codechef
// Language: Name  Age
0    Alice   25
1      Bob   30
2  Charlie   22
3    David   35
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/QQANUP/problems/WEFWTL01?tab=solution
// Solved on: 2026-12-08T14:59:48.545Z


import pandas as pd

# Create two Pandas Series
names_series = pd.Series(['Alice', 'Bob', 'Charlie', 'David'])
ages_series = pd.Series([25, 30, 22, 35])

# Create a dictionary where keys are column names and values are the Series
data_dict = {'Name': names_series, 'Age': ages_series}
dt = pd.DataFrame(data_dict)
# Create a DataFrame from the dictionary of Series and print it
# Your code here
print(dt)