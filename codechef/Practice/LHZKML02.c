// Problem: LHZKML02
// Platform: codechef
// Language: Product     object
Price      float64
dtype: object
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/IAPAUJ/problems/LHZKML02
// Solved on: 2026-12-08T15:34:30.455Z


import pandas as pd
import io

data = """Product,Price
A,"$10.50"
B,"$25.00"
C,"$5.75"
D,"$100.00"
"""

df = pd.read_csv(io.StringIO(data))

# Convert the 'Price' column
df['Price'] = df['Price'].str.replace('$', '', regex=False).astype(float)

print(df.dtypes)
