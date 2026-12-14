# RECTQUER - Rating 1778

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Rectangular Queries

You are given a square matrix $A$ of size $N \times N$ (having $N$ rows and $N$ columns). **The values in the matrix are integers restricted to a small range, specifically $1 \le A_{i, j} \le 10$.** Your task is to answer exactly $Q$ queries, where each query defines a rectangular submatrix. The submatrix is specified by its upper-left corner $(X_1, Y_1)$ and its lower-right corner $(X_2, Y_2)$. For each query, you need to count the number of distinct elements present within this submatrix. That is, count the number of unique values of $A_{i, j}$ such that $X_1 \le i \le X_2$ and $Y_1 \le j \le Y_2$.

## Function Declaration
### Function Name

$countDistinctInSubmatrix$ – This function processes the matrix and returns the answers for all the given queries.

### Parameters

$N$ : An integer representing the number of rows and columns in the square matrix. $A$ : A 2D array/vector of integers representing the matrix elements (1-indexed). $Q$ : An integer representing the number of queries. $queries$ : A 2D array/list of size $Q \times 4$, where each row contains four integers representing $X_1$, $Y_1$, $X_2$, and $Y_2$.

### Return Value

Returns an array/vector of exactly **$Q$ integers**, containing the count of distinct elements for each query in the same order they are given.

### Constraints:
- $1 \le N \le 300$
- $1 \le Q \le 10^5$
- $1 \le A_{i, j} \le 10$
- $1 \le X_1 \le X_2 \le N$
- $1 \le Y_1 \le Y_2 \le N$

 *The input and output formats provided below are only for testing with custom inputs. You only need to return the expected array of integers. Printing is handled automatically by the platform.* 

## Input Format
- The first line contains a single integer $N$.
- The next $N$ lines contain $N$ space-separated integers each, describing the matrix $A$. The rows are indexed $1$ to $N$ from top to bottom, and columns are indexed $1$ to $N$ from left to right.
- The next line contains a single integer $Q$, the number of queries.
- The next $Q$ lines each contain four space-separated integers representing $X_1$, $Y_1$, $X_2$, and $Y_2$.
## Output Format
- Output $Q$ integers, each on a separate line, representing the answers to the respective queries.
### Sample 1:
Input
Output
```
3
1 2 3
3 2 1
5 6 3
3
1 1 2 3
2 2 2 2
1 1 3 3 
```
```
3
1
5
```
### Explanation:

There are 3 queries.

#### Query 1: `(1, 1, 2, 3)`

The selected submatrix is: 1 2 3 3 2 1 The distinct elements are `{1, 2, 3}`. Hence, the answer is `3`.

#### Query 2: `(2, 2, 2, 2)`

The selected submatrix contains only the element:2 The distinct elements are `{2}`. Hence, the answer is `1`.

#### Query 3: `(1, 1, 3, 3)`

The selected submatrix is the entire matrix: 1 2 3 3 2 1 5 6 3 The distinct elements are `{1, 2, 3, 5, 6}`. Hence, the answer is `5`.

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2026-12-14T19:57:43.284Z  

```cpp
vector<int> countDistinctInSubmatrix(
    int N,
    vector<vector<int>>& A,
    int Q,
    vector<vector<int>>& queries
) {
    vector<vector<vector<int>>> pref(
        11,
        vector<vector<int>>(
            N + 1, vector<int>(N + 1, 0)
        )
    );

    for (int v = 1; v <= 10; v++) {
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                pref[v][i][j] =
                    pref[v][i - 1][j] +
                    pref[v][i][j - 1] -
                    pref[v][i - 1][j - 1] +
                    (A[i - 1][j - 1] == v);
            }
        }
    }

    vector<int> ans;
    ans.reserve(Q);

    for (auto& q : queries) {
        int x1 = q[0], y1 = q[1];
        int x2 = q[2], y2 = q[3];

        int distinct = 0;

        for (int v = 1; v <= 10; v++) {
            int count =
                pref[v][x2][y2]
                - pref[v][x1 - 1][y2]
                - pref[v][x2][y1 - 1]
                + pref[v][x1 - 1][y1 - 1];

            if (count > 0)
                distinct++;
        }

        ans.push_back(distinct);
    }

    return ans;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/RECTQUER)