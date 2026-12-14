# Sherlock and Cost

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

In this challenge, you will be given an array $B$ and must determine an array $A$.  There is a special rule:  For all $i$, $A[i] \le B[i]$.  That is, $A[i]$ can be any number you choose such that $1 \le A[i] \le B[i]$.  Your task is to select a series of $A[i]$ given $B[i]$ such that the sum of the absolute difference of consecutive pairs of $A$ is maximized.  This will be the array's *cost*, and will be represented by the variable $S$ below. 

The equation can be written:

$$S = \sum_\limits{i = 2}^{N} |A[i] - A[i-1]|$$

For example, if the array $B=[1,2,3]$, we know that $1 \le A[1] \le 1$, $1 \le A[2] \le 2$, and $1 \le A[3] \le 3$.  Arrays meeting those guidelines are:
```
[1,1,1], [1,1,2], [1,1,3]
[1,2,1], [1,2,2], [1,2,3]
```
Our calculations for the arrays are as follows:
```
|1-1| + |1-1| = 0	|1-1| + |2-1| = 1	|1-1| + |3-1| = 2
|2-1| + |1-2| = 2	|2-1| + |2-2| = 1	|2-1| + |3-2| = 2
```

The maximum value obtained is $2$.

**Function Description**

Complete the *cost* function in the editor below.  It should return the maximum value that can be obtained.  

cost has the following parameter(s):  

- *B*: an array of integers  

**Input Format**

The first line contains the integer $t$, the number of test cases. 

Each of the next $t$ pairs of lines is a test case where:  
- The first line contains an integer $n$, the length of $B$  
- The next line contains $n$ space-separated integers $B[i]$  


**Constraints**

- $1 \le t \le 20$ 
- $1 \lt n \le 10^5$
- $1 \le B[i] \le 100$


**Output Format**

For each test case, print the maximum sum on a separate line.

## Solution

**Language:** Python  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T19:45:34.645Z  

```py
#!/bin/python3

import math
import os
import random
import re
import sys

#
# Complete the 'cost' function below.
#
# The function is expected to return an INTEGER.
# The function accepts INTEGER_ARRAY B as parameter.
#

def cost(B):
    low = 0
    high = 0

    for i in range(1, len(B)):
        prev_low = low
        prev_high = high

        low = max(
            prev_low,
            prev_high + abs(B[i-1] - 1)
        )

        high = max(
            prev_low + abs(B[i] - 1),
            prev_high + abs(B[i] - B[i-1])
        )

    return max(low, high)

if __name__ == '__main__':
    fptr = open(os.environ['OUTPUT_PATH'], 'w')

    t = int(input().strip())

    for t_itr in range(t):
        n = int(input().strip())

        B = list(map(int, input().rstrip().split()))

        result = cost(B)

        fptr.write(str(result) + '\n')

    fptr.close()

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/sherlock-and-cost/problem)