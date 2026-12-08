// Problem: XJPJKI02
// Platform: codechef
// Language: Renamed_B,New_Column_A,Another_Column,Extra_C
100,1,10,1000
200,2,20,2000
300,3,30,3000
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/HXVDNX/problems/XJPJKI02?tab=solution
// Solved on: 2026-12-08T15:16:31.325Z


import pandas as pd
import io

data = """Old_Name_A,Another_Column,Original_B,Extra_C
1,10,100,1000
2,20,200,2000
3,30,300,3000
"""

df = pd.read_csv(io.StringIO(data))

# Rename columns 
df = df.rename(columns={'Old_Name_A':'New_Column_A','Original_B':'Renamed_B'})

# Reorder columns
df = df[['Renamed_B','New_Column_A','Another_Column','Extra_C']]

print(df.to_csv(index=False))
