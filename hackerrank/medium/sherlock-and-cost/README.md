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

**Language:** C#  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T19:47:04.144Z  

```cs
using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.Collections;
using System.ComponentModel;
using System.Diagnostics.CodeAnalysis;
using System.Globalization;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Runtime.Serialization;
using System.Text.RegularExpressions;
using System.Text;
using System;

class Result
{

    /*
     * Complete the 'cost' function below.
     *
     * The function is expected to return an INTEGER.
     * The function accepts INTEGER_ARRAY B as parameter.
     */

 public static int cost(List<int> B)
    {
        int low = 0;
        int high = 0;

        for (int i = 1; i < B.Count; i++)
        {
            int prevLow = low;
            int prevHigh = high;

            low = Math.Max(
                prevLow,
                prevHigh + Math.Abs(B[i - 1] - 1)
            );

            high = Math.Max(
                prevLow + Math.Abs(B[i] - 1),
                prevHigh + Math.Abs(B[i] - B[i - 1])
            );
        }

        return Math.Max(low, high);
    }

}

class Solution
{
    public static void Main(string[] args)
    {
        TextWriter textWriter = new StreamWriter(@System.Environment.GetEnvironmentVariable("OUTPUT_PATH"), true);

        int t = Convert.ToInt32(Console.ReadLine().Trim());

        for (int tItr = 0; tItr < t; tItr++)
        {
            int n = Convert.ToInt32(Console.ReadLine().Trim());

            List<int> B = Console.ReadLine().TrimEnd().Split(' ').ToList().Select(BTemp => Convert.ToInt32(BTemp)).ToList();

            int result = Result.cost(B);

            textWriter.WriteLine(result);
        }

        textWriter.Flush();
        textWriter.Close();
    }
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/sherlock-and-cost/problem)