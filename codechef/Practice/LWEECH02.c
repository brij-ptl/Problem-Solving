// Problem: LWEECH02
// Platform: codechef
// Language: Employee Department    Role
   Alice      Sales Manager
     Bob      Sales Analyst
   Alice  Marketing Analyst
 Charlie  Marketing Analyst
     Bob         IT Manager
 Charlie         IT Analyst
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/LGNWDE/problems/LWEECH02?tab=solution
// Solved on: 2026-12-08T15:33:23.236Z

import pandas as pd
import io

data = """Employee,Sales,Marketing,IT
Alice,Manager,Analyst,NaN
Bob,Analyst,NaN,Manager
Charlie,NaN,Analyst,Analyst
"""

df = pd.read_csv(io.StringIO(data))

# Use melt to reshape the DataFrame
df_melted = df.melt(id_vars=['Employee'], var_name='Department', value_name='Role')

# Drop rows where the Role is NaN (employee is not in that department)
df_reshaped = df_melted.dropna(subset=['Role'])

print(df_reshaped.to_string(index=False))
