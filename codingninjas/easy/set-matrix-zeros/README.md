# Set Matrix Zeros

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Set Matrix Zeros
Easy
0/40
Average time to solve is 30m
1476 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an N x M integer matrix. Your task is to modify this matrix in place so that if any cell contains the value 0, then all cells in the same row and column as that cell should also be set to 0.

Requirements:

- If a cell in the matrix has the value 0, set all other cells in that cell's row and column to 0.
- You should perform this modification in place (without using additional matrices).

You must do it in place.

For Example:

```
If the given grid is this:
[7, 19, 3]
[4, 21, 0]

Then the modified grid will be:
[7, 19, 0]
[0, 0, 0]

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1 :
```
2
2 3
7 19 3
4 21 0
3 3
1 2 3
4 0 6
7 8 9

```
##### Sample Output 1 :
```
7 19 0
0 0 0
1 0 3
0 0 0
7 0 9

```
##### Explanation For Sample Input 1 :
```
For First Case - Similar to the example explained above. 

For Second Case - 
Only the cell (2,2) has zero. So all the elements of the second row and second column are changed to zeros.

```
##### Sample Input 2 :
```
2
4 2
1 0
2 7
3 0
4 8
3 3
0 2 3
1 0 3
1 2 0

```
##### Sample Output 2 :
```
0 0
2 0
0 0
4 0
0 0 0
0 0 0
0 0 0

```

## Solution

**Language:** Python  
**Runtime:** 0.063 ms  
**Memory:** 23196 MB  
**Submitted:** 2026-12-14T20:57:39.629Z  

```py
from math import *
from collections import *
from sys import *
from typing import List

def setZeros(matrix: List[List[int]]) -> None:

    n = len(matrix)
    m = len(matrix[0])

    first_row_zero = False
    first_col_zero = False

    # Check first row
    for j in range(m):
        if matrix[0][j] == 0:
            first_row_zero = True
            break

    # Check first column
    for i in range(n):
        if matrix[i][0] == 0:
            first_col_zero = True
            break

    # Mark rows and columns
    for i in range(1, n):
        for j in range(1, m):
            if matrix[i][j] == 0:
                matrix[i][0] = 0
                matrix[0][j] = 0

    # Set marked rows to zero
    for i in range(1, n):
        if matrix[i][0] == 0:
            for j in range(1, m):
                matrix[i][j] = 0

    # Set marked columns to zero
    for j in range(1, m):
        if matrix[0][j] == 0:
            for i in range(1, n):
                matrix[i][j] = 0

    # Handle first row
    if first_row_zero:
        for j in range(m):
            matrix[0][j] = 0

    # Handle first column
    if first_col_zero:
        for i in range(n):
            matrix[i][0] = 0
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/set-matrix-zeros_3846774?interviewProblemRedirection=true&leftPanelTabValue=SUBMISSION)