// Problem: NHWUBU03
// Platform: codechef
// Language: Name  Score     City
0    Alice   85.0       NY
1      Bob   92.0       LA
2  Charlie   88.5  Chicago
3    David   78.0       NY
4      Eve   95.0       LA
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/KZWUPQ/problems/NHWUBU03
// Solved on: 2026-12-08T15:07:54.569Z

import pandas as pd
import numpy as np

data = {'Name': ['Alice', 'Bob', 'Charlie', 'David', 'Eve'],
        'Score': [85, 92, np.nan, 78, 95],
        'City': ['NY', 'LA', 'Chicago', 'NY', 'LA']}
df = pd.DataFrame(data)

# find median of 'Score' and replace all missing values with the median score
# Your code here
med = df['Score'].median()

df['Score'] = df['Score'].fillna(med)
print(df)
