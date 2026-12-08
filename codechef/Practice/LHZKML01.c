// Problem: LHZKML01
// Platform: codechef
// Language: Original data types:
Item            object
Quantity_Str    object
dtype: object

DataFrame after conversion:
     Item  Quantity_Str
0   Apple            10
1  Banana             5
2  Orange             8
3   Grape            12

New data types:
Item            object
Quantity_Str     int64
dtype: object
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/pandas/IAPAUJ/problems/LHZKML01?tab=solution
// Solved on: 2026-12-08T15:09:12.382Z


import pandas as pd

# Create a sample DataFrame with a column of numbers stored as strings
data = {'Item': ['Apple', 'Banana', 'Orange', 'Grape'],
        'Quantity_Str': ['10', '5', '8', '12']}
df = pd.DataFrame(data)

# View the data types of the columns
print("Original data types:")
print(df.dtypes)

# Now, convert the 'Quantity_Str' column to an integer data type
df['Quantity_Str'] = df['Quantity_Str'].astype(int)
# Print the DataFrame and the new data types to verify the conversion
print("\nDataFrame after conversion:")
print(df)
print("\nNew data types:")
print(df.dtypes)
