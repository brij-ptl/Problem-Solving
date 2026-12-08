// Problem: NHWUBU01
// Platform: codechef
// Language: Name   Age  Score
0    Alice  25.0   85.0
1      Bob  30.0   92.0
2  Charlie   NaN   78.0
3    David  22.0   87.5
4      Eve  28.0   95.0
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/KZWUPQ/problems/NHWUBU01?tab=solution
// Solved on: 2026-12-08T15:06:56.949Z


import pandas as pd

data = {'Name': ['Alice', 'Bob', 'Charlie', 'David', 'Eve'],
        'Age': [25, 30, None, 22, 28],
        'Score': [85, 92, 78, None, 95]}

df = pd.DataFrame(data)

# Calculate the average score
average_score = df['Score'].mean()

# Fill missing values in the 'Score' column with the average score

df['Score'] = df['Score'].fillna(average_score)
print(df)
