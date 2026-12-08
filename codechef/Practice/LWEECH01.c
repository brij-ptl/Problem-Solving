// Problem: LWEECH01
// Platform: codechef
// Language: Student  Math  Science  History
0   Alice     85       92       78
1     Bob     90       88       85
2 Charlie     78       85       80
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/LGNWDE/problems/LWEECH01?tab=solution
// Solved on: 2026-12-08T15:32:26.848Z


import pandas as pd

# Create a sample DataFrame (replace with your actual data loading if needed)
data = {
    'Student': ['Alice', 'Bob', 'Charlie'],
    'Math': [85, 90, 78],
    'Science': [92, 88, 85],
    'History': [78, 85, 80]
}
df = pd.DataFrame(data)

# Reshape the DataFrame
reshaped_df = df.melt(id_vars=['Student'], var_name='Subject', value_name='Grade')

# Print the reshaped DataFrame
print(reshaped_df)
