// Problem: JDAELJ01
// Platform: codechef
// Language: Department
IT           72500.000000
Marketing    61000.000000
Sales        52666.666667
Name: Salary, dtype: float64
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/UNVNGO/problems/JDAELJ01?tab=solution
// Solved on: 2026-12-08T15:22:31.349Z


import pandas as pd

data = {'Department': ['Sales', 'Marketing', 'Sales', 'IT', 'Marketing', 'IT', 'Sales'],
        'Salary': [50000, 60000, 55000, 70000, 62000, 75000, 53000]}

df = pd.DataFrame(data)

# Calculate the average salary for each department

average_salary_by_department = df.groupby('Department')['Salary'].mean()

print(average_salary_by_department)
