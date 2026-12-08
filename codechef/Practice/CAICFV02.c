// Problem: CAICFV02
// Platform: codechef
// Language: Name,Age,City
Alice,25,New York
Bob,30,London
Charlie,35,Paris
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/VNQFQS/problems/CAICFV02?tab=solution
// Solved on: 2026-12-08T15:19:53.587Z


import pandas as pd
import io

data = """
Name,Age,City
Alice,25,New York
Bob,30,London
Alice,25,New York
Charlie,35,Paris
Bob,30,Manchester
Alice,28,New York
"""

df = pd.read_csv(io.StringIO(data))

# Remove duplicate rows based on the 'Name' column, keeping the first occurrence
df_no_duplicates = df.drop_duplicates(subset=['Name'], keep='first')

print(df_no_duplicates.to_csv(index=False).strip())
