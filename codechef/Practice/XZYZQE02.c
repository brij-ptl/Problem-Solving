// Problem: XZYZQE02
// Platform: codechef
// Language: Name       Bob
Age         30
City    London
Name: 1, dtype: object
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/TVJTPY/problems/XZYZQE02?tab=solution
// Solved on: 2026-12-08T15:04:18.790Z


import pandas as pd

data = {'Name': ['Alice', 'Bob', 'Charlie', 'David'],
        'Age': [25, 30, 35, 40],
        'City': ['New York', 'London', 'Paris', 'Tokyo']}
df = pd.DataFrame(data)

# Access the row at integer position 1 (the second row)
second_row= df.iloc[1]

print(second_row)
