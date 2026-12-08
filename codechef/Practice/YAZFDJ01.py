// Problem: YAZFDJ01
// Platform: codechef
// Language: import pandas as pd

my_list = [10, 20, 30, 40, 50]
my_series = pd.Series(my_list)

print(my_series)
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/LJFQTZ/problems/YAZFDJ01
// Solved on: 2026-12-08T14:56:33.619Z


import pandas as pd

# Given list of strings
data_list = ["apple", "banana", "cherry", "date", "elderberry"]

# Create a Pandas Series from data_list
# YOUR CODE HERE
my_series = pd.Series(data_list)

# Print the created Series
print(my_series)
