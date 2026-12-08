// Problem: WEFWTL02
// Platform: codechef
// Language: Name  Age
0    Alice   25
1      Bob   30
2  Charlie   35
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/QQANUP/problems/WEFWTL02
// Solved on: 2026-12-08T15:00:18.444Z


import pandas as pd

data = {'Name': ['Alice', 'Bob', 'Charlie'], 'Age': [25, 30, 35]}

# Write your code here
d = pd.DataFrame(data)
print(d)