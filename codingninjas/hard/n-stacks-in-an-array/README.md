# N Stacks In An Array

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

# N Stacks In An Array
Hard
0/120
Average time to solve is 20m
Contributed by
Achint
314 upvotes
Asked in companies
## Problem statement
Send feedback

Design a data structure to implement ‘N’ stacks using a single array of size ‘S’. It should support the following operations:

```
push(X, M): Pushes an element X into the Mth stack. Returns true if the element is pushed into the stack, otherwise false.

pop(M): Pops the top element from Mth Stack. Returns -1 if the stack is empty, otherwise, returns the popped element.

```

Two types of queries denote these operations :

```
Type 1: for push(X, M) operation.
Type 2: for pop(M) operation.

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints :** ```
1 <= N <= S <= 1000
1 <= Q <= 10^5 
1 <= P <= 2
1 <= X <= 10^5

Time Limit: 1 sec

Where ‘S’ represents the size of the array, ‘N’ represents the number of stacks, ‘Q’ represents the number of queries, ‘P’ represents the type of operation and ‘X’ represents the element.

```
 **Sample Input 1 :** ```
3 6 5
1 10 1
1 20 1
1 30 2
2 1
2 2

``` **Sample Output 1 :** ```
True 
True
True
20
30

``` **Explanation 1 :** ```
For the given input, we have the number of stacks, N = 3, size of the array, S = 6 and number of queries, Q = 5.
Operations performed on the stack are as follows:
push(10, 1): Push element ‘10’ into the 1st stack. This returns true.
push(20, 1): Push element ‘20’ into the 1st stack. This returns true.
push(30, 2): Push element ‘30’ into the 2nd stack. This returns true.
pop(1): Pop the top element from the 1st stack. This returns 20.
pop(2): Pop the top element from the 2nd stack. This returns 30.

The following image shows the snapshots of the stack after each operation:

```

 **Sample Input 2 :** ```
1 5 5
1 15 1
1 25 1
2 1
1 30 1
2 1

``` **Sample Output 2 :** ```
True
True
25
True
30

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T21:04:05.391Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class NStack
{
    int *arr;
    int *top;
    int *next;

    int n, s;
    int freeSpot;

public:

    // Initialize your data structure.
    NStack(int N, int S)
    {
        n = N;
        s = S;

        arr = new int[s];
        top = new int[n];
        next = new int[s];

        // Initially all stacks are empty
        for (int i = 0; i < n; i++)
        {
            top[i] = -1;
        }

        // Link all free spaces
        for (int i = 0; i < s - 1; i++)
        {
            next[i] = i + 1;
        }

        next[s - 1] = -1;

        freeSpot = 0;
    }

    // Push operation
    bool push(int x, int m)
    {
        // Check if space is available
        if (freeSpot == -1)
        {
            return false;
        }

        // Get free index
        int index = freeSpot;

        // Update freeSpot
        freeSpot = next[index];

        // Insert element
        arr[index] = x;

        // Link new element to previous top
        next[index] = top[m - 1];

        // Update stack top
        top[m - 1] = index;

        return true;
    }

    // Pop operation
    int pop(int m)
    {
        // Check if stack is empty
        if (top[m - 1] == -1)
        {
            return -1;
        }

        // Get top index
        int index = top[m - 1];

        // Update stack top
        top[m - 1] = next[index];

        // Add index back to free list
        next[index] = freeSpot;
        freeSpot = index;

        return arr[index];
    }
};
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/n-stacks-in-an-array_1164271?interviewProblemRedirection=true&difficulty%5B%5D=Hard&leftPanelTabValue=SUBMISSION)