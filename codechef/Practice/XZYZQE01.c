// Problem: XZYZQE01
// Platform: codechef
// Language: Color        Yellow
Sweetness    Medium
Name: Banana, dtype: object
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/TVJTPY/problems/XZYZQE01?tab=solution
// Solved on: 2026-12-08T15:03:17.566Z


import pandas as pd

# Create a DataFrame
data = {'Color': ['Red', 'Yellow', 'Green'],
        'Sweetness': ['High', 'Medium', 'Low']}
fruits_df = pd.DataFrame(data, index=['Apple', 'Banana', 'Grape'])

# Access the row for 'Banana'
# Your code here to select the row for 'Banana'
banana_row = fruits_df.loc['Banana']
print(banana_row)
