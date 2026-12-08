// Problem: XJPJKI01
// Platform: codechef
// Language: ID Column B  Active
0  10    Apple    True
1  20   Banana   False
2  30   Cherry    True
3  40     Date   False
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/HXVDNX/problems/XJPJKI01?tab=solution
// Solved on: 2026-12-08T15:14:26.522Z

import pandas as pd

# Create a sample DataFrame
data = {'Col A': [10, 20, 30, 40],
        'Column B': ['Apple', 'Banana', 'Cherry', 'Date'],
        'Another Column C': [True, False, True, False]}
df = pd.DataFrame(data)

# Your task is to rename 'Col A' to 'ID' and 'Another Column C' to 'Active'
# Then reorder the columns to be 'ID', 'Column B', 'Active'
df = df.rename(columns = {'Col A':'ID','Another Column C':'Active'})
df = df[['ID','Column B','Active']]
# Add the code to rename and reorder the columns here
# Display the DataFrame
print(df)
